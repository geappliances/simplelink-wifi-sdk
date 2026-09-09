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

# Texas Instruments

try:
    from .cc35xx_command_helper import CC35xx_CommandHelper as CommandHelper
except ImportError:
    from .command_helper import CommandHelper
from .command_interpreter import CommandInterpreter
import os


if not CommandHelper.device._is_uart_connect:
    CommandHelper.device.connect_serial(os.environ["CC35XX_PORT"])
    CommandHelper.device.wlan_start()
    CommandHelper.device.wlan_ap_role_up(ssid="test", sec_type="OPEN", 
                                         key="", channel='1', sta_limit="8", regulatory_domain="US", 
                                         hiddenAP=False, sae_pwe='0', transition_disable='0')
    CommandHelper.device.enable_menu_passthrough()

AP_STATIC_IP = "192.168.87.65"
command_interpreter_obj = CommandInterpreter()
chosen_ssid = ""


class CC35xx_ApCommandHelper:
    store_test_artifcats = False

    @staticmethod
    def ap_start_up():
        return None, None

    @staticmethod
    def ap_stop():
        CommandHelper.device.wlan_ap_role_down()
        return None, None

    @staticmethod
    def set_ap_debug_log_level(log_level):
        pass

    @staticmethod
    def get_ap_if_status(if_name):
        raise NotImplementedError

    @staticmethod
    def get_center_freq_idx(chan, width: int = 1):
        if (width == 1):
            if chan >= 36 and chan <= 48:
                return "42"
            elif chan <= 64:
                return "58"
            elif chan >= 100 and chan <= 112:
                return "106"
            elif chan <= 128:
                return "122"
            elif chan <= 144:
                return "138"
            elif chan >= 149 and chan <= 161:
                return  "155"
        elif (width == 2):
            if chan >= 36 and chan <= 64:
                return "50"
            elif chan >= 100 and chan <= 128:
                return "114"

    @staticmethod
    def is_ht40plus_chan(chan):
        if (chan == 36 or chan == 44 or chan == 52 or chan == 60 or
            chan == 100 or chan == 108 or chan == 116 or chan == 124 or
            chan == 132 or chan == 140 or chan == 149 or chan == 157):
            return True
        else:
            return False

    @staticmethod
    def is_ht40minus_chan(chan):
        if (chan == 40 or chan == 48 or chan == 56 or chan == 64 or
            chan == 104 or chan == 112 or chan == 120 or chan == 128 or
            chan == 136 or chan == 144 or chan == 153 or chan == 161):
            return True
        else:
            return False

    @staticmethod
    def send_ap_disconnect(address):
        CommandHelper.device.wlan_ap_disconnect_sta(address)
        return None,None
    @staticmethod
    def ap_chan_switch(channel, freq):
        raise NotImplementedError

    @staticmethod
    def send_ap_btm_req(bssid, disassoc_immi, cand_list, disassoc_timer, retry_delay, bss_term_bit, bss_term_tsf, bss_term_duration):
        raise NotImplementedError

    @staticmethod
    def set_ap_param(param_str, value):
        raise NotImplementedError

    @staticmethod
    def get_wsc_cred():
        global chosen_ssid
        return [chosen_ssid,"12345678","WPA-PSK"],None

    @staticmethod
    def ap_start_wps(pin_code):
        method = ""
        if pin_code:
            method = "PIN"
        else:
            method = "PBC"
        CommandHelper.device.wlan_ap_wps(method, pin_code)
        return None,None

    @staticmethod
    def ap_configure_wsc(config_enums: dict):
        global chosen_ssid 

        CommandHelper.device.wlan_ap_role_down()
        channel = config_enums["channel"] #int(config_enums["channel"])

        if "ssid" in config_enums:
            chosen_ssid = config_enums["ssid"]
        else:
            chosen_ssid = "ap-wps"

        wps_er_support = config_enums.get("wps_er_support")

        CommandHelper.device.wlan_ap_role_up(ssid=chosen_ssid, sec_type="WPA-PSK", key="12345678",
                                             channel=channel, sta_limit="8", regulatory_domain="US", hiddenAP=False)

        if (wps_er_support == '1'):
            CommandHelper.device.wlan_ap_set_wps_pin("12345670", 0)
        return None, None
       
    @staticmethod
    def get_wsc_pin():
        CommandHelper.device.wlan_ap_wps("PIN", "12345670")
        return "12345670",None
 

    @staticmethod
    def ap_configure(config: dict):
        global chosen_ssid 

        chosen_ssid = config["ssid"]
        key = ""

        sec_type = config.get("wpa_key_mgmt")
        wep_key0 = config.get("wep_key0")
        sae_pwe = config.get("sae_pwe")

        transition_disable = config.get("transition_disable")
        if transition_disable is None:
            transition_disable = '0'

        if sec_type is not None and wep_key0 is not None:
            raise Exception("Invalid security")

        if sec_type is not None:
            if sec_type == "WPA-PSK" and config.get("wpa", "") != "2":
                sec_type = "WPA-PSK"
            elif sec_type == "WPA-PSK" and config.get("wpa", "") == "2":
                sec_type = "WPA2-PSK"
            elif sec_type == "WPA-PSK WPA-PSK-SHA256" and config.get("wpa", "") == "2":
                sec_type = "WPA2-PSK"
            elif sec_type == "SAE":
                sec_type = "WPA3"
            elif sec_type == "SAE WPA-PSK" and config.get("wpa", "") == "2":
                sec_type = "WPA2-WPA3"
            else:
                raise NotImplementedError

            key = config.get("wpa_passphrase", "")
            
        if sec_type == "NONE" or not sec_type:
                sec_type = "OPEN"

        if wep_key0 is not None:
            sec_type = "WEP"
            key = wep_key0

        channel = int(config["channel"])
        country_code = config.get("country_code", "US")

        if sae_pwe:
            sae_pwe = sae_pwe
        else:
            sae_pwe = '2' #default is both hunting-and-pecking and h2e

        CommandHelper.device.wlan_ap_role_down()
        CommandHelper.device.wlan_ap_role_up(ssid=chosen_ssid, 
                                             sec_type=sec_type, 
                                             key=key, 
                                             channel=channel, 
                                             sta_limit="8", 
                                             regulatory_domain=country_code, 
                                             hiddenAP=False, 
                                             sae_pwe=sae_pwe, 
                                             transition_disable=transition_disable)
        CommandHelper.device.wlan_ap_set_static_ip(AP_STATIC_IP,"255.255.255.0",'.'.join(AP_STATIC_IP.split('.')[:-1] + ['1']))

        is_calibrator_cmd = "calibrator" in os.environ["CALIBRATOR_CMD"]
        if is_calibrator_cmd:
            raise NotImplementedError
        
        return None, None