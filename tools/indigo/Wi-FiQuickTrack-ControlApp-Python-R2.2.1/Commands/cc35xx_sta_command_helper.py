# Copyright (c) 2020 Wi-Fi Alliance

# Permission to use, copy, modify, and/or distribute this software for any
# purpose with or without fee is hereby granted, provided that the above
# copyright notice and this permission notice appear in all copies.

# THE SOFTWARE IS PROVIDED 'AS IS' AND THE AUTHOR DISCLAIMS ALL
# WARRANTIES WITH REGARD TO THIS SOFTWARE INCLUDING ALL IMPLIED
# WARRANTIES OF MERCHANTABILITY AND FITNESS. IN NO EVENT SHALL
# THE AUTHOR BE LIABLE FOR ANY SPECIAL, DIRECT, INDIRECT, OR
# CONSEQUENTIAL DAMAGES OR ANY DAMAGES WHATSOEVER RESULTING
# FROM LOSS OF USE, DATA OR PROFITS, WHETHER IN AN ACTION OF
# CONTRACT, NEGLIGENCE OR OTHER TORTIOUS ACTION, ARISING OUT
# OF OR IN CONNECTION WITH THE USE OR PERFORMANCE OF THIS
# SOFTWARE.

# Texss Instruments 2023-2024

try:
    from .cc35xx_command_helper import CC35xx_CommandHelper as CommandHelper
except ImportError:
    from .command_helper import CommandHelper
from dataclasses import dataclass
from .shared_enums import DebugLogLevel, P2PConnType
import os

if not CommandHelper.device._is_uart_connect:
    CommandHelper.device.connect_serial(os.environ["CC35XX_PORT"])
    CommandHelper.device.wlan_start()
    CommandHelper.device.wlan_sta_role_up()
    CommandHelper.device.enable_menu_passthrough()

ACTIVE_ROLE = None
P2P_GO_INTENT = 7 # Default DUT GO intent value

sta_debug_log_level = DebugLogLevel.DISABLE


@dataclass
class _StaConfig:
    ssid: str = ""
    sec_type: str = ""
    key: str = ""
    bssid: str = ""
    eap_phase1: str = ""
    eap_phase2: str = ""
    identity: str = ""
    client_cert_filename: str = ""
    ca_cert_filename: str = ""
    private_key_filename: str = ""
    suiteb192 = 0

_STA_CONFIG = _StaConfig()

class CC35xx_StaCommandHelper:

    @staticmethod
    def sta_configure(params: dict):
        """Method to configure the wpa supplicant.

        Parameters
        ----------
        params : [dict]
            [parameters for sta wpa_supplicant configuration.]

        merge_config_file : bool
            Flag to indicate if new supplicant config file has to be create or the new config has to be merged into existing file
        """

        _STA_CONFIG.ssid = params.get("sta_ssid", "")
        _STA_CONFIG.key = params.get("psk", "")
        _STA_CONFIG.bssid = params.get("bssid", "")

        _STA_CONFIG.identity = ""
        _STA_CONFIG.eap_phase1 = params.get("phase1", "") 
        _STA_CONFIG.eap_phase2 = ""
        _STA_CONFIG.private_key_filename = ""
        _STA_CONFIG.suiteb192 = 0
                                
        _STA_CONFIG.ca_cert_filename = ""
        _STA_CONFIG.client_cert_filename = ""

        _STA_CONFIG.sec_type = ""
        
        group = params.get("group") 
        eap = params.get("eap", "")
        val = params.get("key_mgmt")    

        if val == "NONE":
            _STA_CONFIG.sec_type = "OPEN"
        elif val == "WPA-PSK" and group == "TKIP":
            _STA_CONFIG.sec_type = "WPA-ONLY"
        elif val == "WPA-PSK" and group == "CCMP TKIP":
            _STA_CONFIG.sec_type = "WPA-PSK"
        elif val == "WPA-PSK":
            _STA_CONFIG.sec_type = "WPA2_PLUS"
        elif val == "WPA2-PSK":
            _STA_CONFIG.sec_type = "WPA2_PLUS"
        elif val == "WPA-PSK WPA-PSK-SHA256":
            _STA_CONFIG.sec_type = "WPA2_PLUS"
        elif val == "WEP":
            _STA_CONFIG.sec_type = val
        elif val == "SAE":
            _STA_CONFIG.sec_type = "WPA3"
        elif val == "SAE WPA-PSK":
            _STA_CONFIG.sec_type = "WPA2-WPA3"
        elif val == "WPA-EAP" or val == "WPA-EAP-SHA256" or val == "WPA-EAP-SUITE-B-192" or eap:
            eap_phase1= params.get("phase1", "") 

            if val == "WPA-EAP":
                _STA_CONFIG.sec_type = "WPA2-PSK"
            elif val == "WPA-EAP-SHA256" or val == "WPA-EAP-SUITE-B-192":
                _STA_CONFIG.sec_type = "WPA3"
                if val == "WPA-EAP-SUITE-B-192":
                    _STA_CONFIG.suiteb192 = 1
            elif not val:
                 _STA_CONFIG.sec_type = "WPA2-WPA3"

            if eap == "TLS":
                _STA_CONFIG.eap_phase1 = "TLS"
            elif eap == "TTLS":
                _STA_CONFIG.eap_phase1 = "TTLS"
            elif eap =="PEAP":
                if eap_phase1 == "peapver=0":
                    _STA_CONFIG.eap_phase1 = "PEAP0"
                elif not eap_phase1:
                    _STA_CONFIG.eap_phase1 = "PEAP1"
            
            _STA_CONFIG.eap_phase2 = "MSCHAP"#"WLAN_MSCHAPV2_TYPE"
            _STA_CONFIG.identity = params.get("identity", "")
            _STA_CONFIG.key = params.get("password", "")
            
            private_key = params.get("private_key", "")
            ca_cert = params.get("ca_cert", "")
            client_cert = params.get("client_cert", "")

            
            _STA_CONFIG.private_key_filename = _get_correct_filename(private_key)
            _STA_CONFIG.ca_cert_filename = _get_correct_filename(ca_cert)
            _STA_CONFIG.client_cert_filename = _get_correct_filename(client_cert)

        else:
            _STA_CONFIG.sec_type = "WPA2-WPA3-FT" # default option will be Tranition mode
        
        is_active_from_env = os.environ["IS_RUN_ACTIVE_MODE"] in ('true', '1', 'True',"TRUE")
        if is_active_from_env:
            CommandHelper.device.wlan_set_power_management_mode(mode="0") #for 10092
        
        CommandHelper.device.wlan_sta_role_up(timeout=2) 
        CommandHelper.device.wlan_sta_del_profile(255,timeout=10)
        CommandHelper.device.wlan_sta_set_connection_policy(False, True, False) # Enable Auto



        is_calibrator_cmd = "calibrator" in os.environ["CALIBRATOR_CMD"]
        if is_calibrator_cmd:
            raise NotImplementedError

        return "Wpa supplicant successfully configured.", None

    @staticmethod
    def sta_associate(is_reassociate = False):
        """Method to start the wpa_supplicant service."""
        global ACTIVE_ROLE
        ACTIVE_ROLE = "STA"
        bssid = None if not _STA_CONFIG.bssid else _STA_CONFIG.bssid
        

        if _STA_CONFIG.eap_phase1 :
            
            CommandHelper.device.set_date_time('2026', '04', '28', '14', '34', '00')
            print(_STA_CONFIG.sec_type)
            CommandHelper.device.wlan_sta_role_up(timeout=2) 
            CommandHelper.device.wlan_sta_connect_ent(_STA_CONFIG.ssid,_STA_CONFIG.sec_type,_STA_CONFIG.key, bssid,_STA_CONFIG.eap_phase1,_STA_CONFIG.eap_phase2,
                                        identity=_STA_CONFIG.identity,
                                        anonymous_user = "",
                                        client_cert_filename=_STA_CONFIG.client_cert_filename,
                                        ca_cert_filename=_STA_CONFIG.ca_cert_filename,
                                        private_key_filename=_STA_CONFIG.private_key_filename,
                                        timeout=10,
                                        flags=0,
                                        suiteb192 = _STA_CONFIG.suiteb192,
                                        is_reassociate = is_reassociate
                                        )
        else:
            if not is_reassociate: # skip on reconnection
                
                CommandHelper.device.wlan_sta_disconnect()
                CommandHelper.device.wlan_sta_add_profile(_STA_CONFIG.ssid,_STA_CONFIG.sec_type, _STA_CONFIG.key,bssid)
   

                #no profiles
                """CommandHelper.device.wlan_sta_role_up() 
                CommandHelper.device.wlan_sta_disconnect()
                CommandHelper.pause_execution(1)
                CommandHelper.device.wlan_sta_set_connection_policy(False,False,False) # enable Auto
                CommandHelper.device.wlan_sta_connect(_STA_CONFIG.ssid, _STA_CONFIG.sec_type, _STA_CONFIG.key,bssid, 1)"""

        return None

    @staticmethod
    def sta_disconnect():
        global ACTIVE_ROLE
        if ACTIVE_ROLE == "STA":
            CommandHelper.device.wlan_sta_del_profile(255,timeout=2) 
            CommandHelper.device.wlan_sta_set_connection_policy(False, False, False) # disable policies between testes
            CommandHelper.device.wlan_sta_disconnect(timeout=2)
        elif ACTIVE_ROLE == "P2P":
            CommandHelper.device.wlan_p2p_cancel()
            CommandHelper.device.wlan_sta_disconnect()
            CommandHelper.device.wlan_p2p_remove_group()
        #else:
        #    CommandHelper.device.wlan_sta_set_connection_policy(False, False, False) 
        return None, None

    @staticmethod
    def set_sta_debug_log_level(log_level):
        pass

    @staticmethod
    def get_sta_if_status(if_name):
        return None,None,None

    @staticmethod
    def start_up_p2p():
        global ACTIVE_ROLE

        if CommandHelper.device._is_wlan_sta_role_up:
            CommandHelper.device.wlan_sta_role_down(timeout=5)
            
        CommandHelper.device.wlan_p2p_role_up()
        CommandHelper.device.p2p_mac = CommandHelper.device.wlan_p2p_get_mac()
        ACTIVE_ROLE = "P2P"
        return None
    
    @staticmethod
    def send_sta_btm_query(reason_code, cand_list):
        raise NotImplementedError

    @staticmethod
    def send_sta_anqp_query(bssid, id_param):
        raise NotImplementedError

    @staticmethod
    def send_sta_disconnect():
        CommandHelper.device.wlan_sta_disconnect(timeout=1)
        return None, None

    @staticmethod
    def sta_reassociate():
        __class__.sta_associate(True)
        return None, None

    @staticmethod
    def set_sta_param(param_str, value):
        raise NotImplementedError

    @staticmethod
    def p2p_find():
        CommandHelper.device.wlan_p2p_find()
        return None, None

    @staticmethod
    def p2p_listen():
        CommandHelper.device.wlan_p2p_listen()
        return None, None

    @staticmethod
    def add_p2p_group(freq):
        channel = _calc_channel_from_freq(freq)
        CommandHelper.device.wlan_p2p_group_add(channel)
        CommandHelper.device.p2p_mac = CommandHelper.device.wlan_ap_get_mac()
        return None, None


    @staticmethod
    def p2p_start_wps(pin_code):
        method = ""
        if pin_code:
            method = "PIN"
        else:
            method = "PBC"
        CommandHelper.device.wlan_ap_wps(method, pin_code)
        return None,None

    @staticmethod
    def get_go_intent_value():
        return P2P_GO_INTENT

    @staticmethod
    def p2p_connect(addr, pin_code, method, conn_type, intent_value, he, persist):
        if he:
            pass
        if persist:
            pass

        if method == "pbc": #PBC
            wps_type = "0"
        elif method == "display": #PIN-DISPLAY
            wps_type = "1"
        elif method == "keypad": #PIN
            wps_type = "2"
        else:
            raise Exception("...")
        
        initiate = True
        join_auto_go = False
        
        if conn_type:
            if conn_type == P2PConnType.JOIN.value:
                join_auto_go = True
            if conn_type == P2PConnType.AUTH.value: # Wait Peer GO NEG Req
                initiate = False
        
        CommandHelper.device.wlan_p2p_connect(addr, wps_type, pin_code, intent_value) 
        return None, None

    @staticmethod
    def p2p_invite(mac, persist, freq):
        raise NotImplementedError


    @staticmethod
    def stop_p2p_group(persist):
        raise NotImplementedError


    @staticmethod
    def set_p2p_serv_disc(addr):
        raise NotImplementedError

    @staticmethod
    def set_p2p_ext_listen():
        raise NotImplementedError

    @staticmethod
    def get_wsc_pin():
        return "12345670", None

    @staticmethod
    def get_wsc_cred():
        raise NotImplementedError

    
    @staticmethod
    def sta_start_wps(pin_code):
        CommandHelper.device.wlan_sta_role_up(timeout=5)
        if pin_code: 
            wps_type = "WPS-PIN"
        else:
            pin_code = ""
            wps_type = "WPS-PBC"
        
        CommandHelper.pause_execution(1)
        print(CommandHelper.device.wlan_sta_get_mac())
        if wps_type == "WPS-PIN":
            pin = "12345670"
            CommandHelper.device.wlan_sta_connect("", wps_type, str(pin)) 
            return pin, None
        CommandHelper.device.wlan_sta_connect("", wps_type, pin_code) 
        return "", ""


    @staticmethod
    def sta_enable_wsc(config_enums: dict):
        CommandHelper.device.wlan_sta_set_connection_policy(False, False, False) 
        return

def _calc_freq_from_channel(channel):
    if channel >= 149:
        return ((channel - 149)*5 + 5745)
    if channel >= 36:
        return ((channel - 36)*5 + 5180)
    if channel >= 1:
        return ((channel - 1)*5 + 2412)

def _calc_channel_from_freq(freq):
    freq = int(freq)
    if freq >= 5745:
        return ((freq - 5745) / 5 + 149)
    if freq >= 5180:
        return ((freq - 5180) / 5 + 36)
    if freq >= 2412:
        return ((freq - 2412) / 5 + 1)
    
def _get_correct_filename(filename):
    if filename:
        relative_path = os.path.join(os.getcwd(), "Certificates")
        basename = os.path.basename(filename.replace('/',os.sep))
        return os.path.join(relative_path,basename)
    return None
