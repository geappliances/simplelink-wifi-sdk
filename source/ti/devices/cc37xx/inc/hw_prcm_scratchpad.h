/******************************************************************************
*  Filename:       hw_prcm_scratchpad.h
*
*  Description:    Defines and prototypes for the PRCM_SCRATCHPAD peripheral.
*
*  Copyright (c) 2023, Texas Instruments Incorporated
*  All rights reserved.
*
*  Redistribution and use in source and binary forms, with or without
*  modification, are permitted provided that the following conditions are met:
*
*  1) Redistributions of source code must retain the above copyright notice,
*     this list of conditions and the following disclaimer.
*
*  2) Redistributions in binary form must reproduce the above copyright notice,
*     this list of conditions and the following disclaimer in the documentation
*     and/or other materials provided with the distribution.
*
*  3) Neither the name of the ORGANIZATION nor the names of its contributors may
*     be used to endorse or promote products derived from this software without
*     specific prior written permission.
*
  THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
*  AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
*  IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
*  ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE
*  LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
*  CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
*  SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
*  INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
*  CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
*  ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
*  POSSIBILITY OF SUCH DAMAGE.
*
******************************************************************************/
#ifndef __HW_PRCM_SCRATCHPAD_H__
#define __HW_PRCM_SCRATCHPAD_H__
/*-------------------------------------------------------------------------------

This section defines the register offsets of the PRCM_SCRATCHPAD component

--------------------------------------------------------------------------------- */

//PRCM SCRATCHPAD
#define PRCM_SCRATCHPAD_O_LINE1                                      0x00000000U

//RESET CAUSE
#define PRCM_SCRATCHPAD_O_RSTCAUS                                    0x00000004U

//OSPREY PRCM AON
#define PRCM_SCRATCHPAD_O_LINE0                                      0x00000008U

//OSPREY PRCM AON
#define PRCM_SCRATCHPAD_O_LOCK                                       0x0000000CU

//PRCM SCRATCHPAD 2
#define PRCM_SCRATCHPAD_O_LINE2                                      0x00001000U



/*-----------------------------------REGISTER------------------------------------
    Register name:       LINE1
    Offset name:         PRCM_SCRATCHPAD_O_LINE1
    Relative address:    0x0
    Description:         PRCM SCRATCHPAD

                        m3 messages which should survive AON Reset and provide additional info on reset cause:

                        Critical error types + indication if reset applied for this error
                        Max number of failures for reset apply - one common value for all errors with reset apply set
                        Counter

                        locked by SOC_BOOT_ODNE
    Default Value:       NA

        Field:           VAL
        From..to bits:   0...31
        DefaultValue:    NA
        Access type:     read-write
        Description:     VALUE LINE 1

                         Scratch pad line 1

*/
#define PRCM_SCRATCHPAD_LINE1_VAL_W                                  32U
#define PRCM_SCRATCHPAD_LINE1_VAL_M                                  0xFFFFFFFFU
#define PRCM_SCRATCHPAD_LINE1_VAL_S                                  0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       RSTCAUS
    Offset name:         PRCM_SCRATCHPAD_O_RSTCAUS
    Relative address:    0x4
    Description:         RESET CAUSE

                        OSPREY PRCM AON scratch pad, this register bank is not deleted in SOC AON RESET and kept through reset/low power and brownout events
    Default Value:       NA

        Field:           RSTLINPOR
        From..to bits:   0...0
        DefaultValue:    NA
        Access type:     read-only
        Description:     Reset line and POR

*/
#define PRCM_SCRATCHPAD_RSTCAUS_RSTLINPOR                            0x00000001U
#define PRCM_SCRATCHPAD_RSTCAUS_RSTLINPOR_M                          0x00000001U
#define PRCM_SCRATCHPAD_RSTCAUS_RSTLINPOR_S                          0U
/*

        Field:           SWCOLD
        From..to bits:   1...1
        DefaultValue:    NA
        Access type:     read-only
        Description:     SW COLD RESET

                         using PRCM REG
                         mem_prcm_sw_cold_rst_req

*/
#define PRCM_SCRATCHPAD_RSTCAUS_SWCOLD                               0x00000002U
#define PRCM_SCRATCHPAD_RSTCAUS_SWCOLD_M                             0x00000002U
#define PRCM_SCRATCHPAD_RSTCAUS_SWCOLD_S                             1U
/*

        Field:           BORVIOVDDSF
        From..to bits:   2...2
        DefaultValue:    NA
        Access type:     read-only
        Description:     BOR VIO or VDDSF

*/
#define PRCM_SCRATCHPAD_RSTCAUS_BORVIOVDDSF                          0x00000004U
#define PRCM_SCRATCHPAD_RSTCAUS_BORVIOVDDSF_M                        0x00000004U
#define PRCM_SCRATCHPAD_RSTCAUS_BORVIOVDDSF_S                        2U
/*

        Field:           BORVDDMAIN
        From..to bits:   3...3
        DefaultValue:    NA
        Access type:     read-only
        Description:     BOR VDDMAIN

*/
#define PRCM_SCRATCHPAD_RSTCAUS_BORVDDMAIN                           0x00000008U
#define PRCM_SCRATCHPAD_RSTCAUS_BORVDDMAIN_M                         0x00000008U
#define PRCM_SCRATCHPAD_RSTCAUS_BORVDDMAIN_S                         3U
/*

        Field:           HIBIOWU
        From..to bits:   4...4
        DefaultValue:    NA
        Access type:     read-only
        Description:     HIBERNATE IO WAKEUP

*/
#define PRCM_SCRATCHPAD_RSTCAUS_HIBIOWU                              0x00000010U
#define PRCM_SCRATCHPAD_RSTCAUS_HIBIOWU_M                            0x00000010U
#define PRCM_SCRATCHPAD_RSTCAUS_HIBIOWU_S                            4U
/*

        Field:           HIBTIMER
        From..to bits:   5...5
        DefaultValue:    NA
        Access type:     read-only
        Description:     HIBERNATE TIMER

*/
#define PRCM_SCRATCHPAD_RSTCAUS_HIBTIMER                             0x00000020U
#define PRCM_SCRATCHPAD_RSTCAUS_HIBTIMER_M                           0x00000020U
#define PRCM_SCRATCHPAD_RSTCAUS_HIBTIMER_S                           5U
/*

        Field:           M3SOCRST
        From..to bits:   6...6
        DefaultValue:    NA
        Access type:     read-only
        Description:     M3 SOC AON RESET

                         Device self reset

*/
#define PRCM_SCRATCHPAD_RSTCAUS_M3SOCRST                             0x00000040U
#define PRCM_SCRATCHPAD_RSTCAUS_M3SOCRST_M                           0x00000040U
#define PRCM_SCRATCHPAD_RSTCAUS_M3SOCRST_S                           6U
/*

        Field:           DBGSS
        From..to bits:   7...7
        DefaultValue:    NA
        Access type:     read-only
        Description:     DEBUGSS REQUEST

                         Debug req reset

*/
#define PRCM_SCRATCHPAD_RSTCAUS_DBGSS                                0x00000080U
#define PRCM_SCRATCHPAD_RSTCAUS_DBGSS_M                              0x00000080U
#define PRCM_SCRATCHPAD_RSTCAUS_DBGSS_S                              7U
/*

        Field:           M33WD
        From..to bits:   8...8
        DefaultValue:    NA
        Access type:     read-only
        Description:     M33 WATCH DOG

*/
#define PRCM_SCRATCHPAD_RSTCAUS_M33WD                                0x00000100U
#define PRCM_SCRATCHPAD_RSTCAUS_M33WD_M                              0x00000100U
#define PRCM_SCRATCHPAD_RSTCAUS_M33WD_S                              8U
/*

        Field:           M33SOCRST
        From..to bits:   9...9
        DefaultValue:    NA
        Access type:     read-only
        Description:     M33 SOC AON RESET

                         Device self reset

*/
#define PRCM_SCRATCHPAD_RSTCAUS_M33SOCRST                            0x00000200U
#define PRCM_SCRATCHPAD_RSTCAUS_M33SOCRST_M                          0x00000200U
#define PRCM_SCRATCHPAD_RSTCAUS_M33SOCRST_S                          9U
/*

        Field:           CONNSTR
        From..to bits:   10...10
        DefaultValue:    NA
        Access type:     read-only
        Description:     CONNECTIVITY START

                         M33 set connectivity start

*/
#define PRCM_SCRATCHPAD_RSTCAUS_CONNSTR                              0x00000400U
#define PRCM_SCRATCHPAD_RSTCAUS_CONNSTR_M                            0x00000400U
#define PRCM_SCRATCHPAD_RSTCAUS_CONNSTR_S                            10U
/*

        Field:           CORSLP
        From..to bits:   11...11
        DefaultValue:    NA
        Access type:     read-only
        Description:     CORE IS SLEEP

*/
#define PRCM_SCRATCHPAD_RSTCAUS_CORSLP                               0x00000800U
#define PRCM_SCRATCHPAD_RSTCAUS_CORSLP_M                             0x00000800U
#define PRCM_SCRATCHPAD_RSTCAUS_CORSLP_S                             11U
/*

        Field:           CLR
        From..to bits:   16...16
        DefaultValue:    NA
        Access type:     write-only
        Description:     CLEAR

                         write clear

                         Reset cause clear on write - first initiate relevant source reset clear
                         RVM - RVMTRIMCTL.RVMRSTCAUSCLR
                         BOD - BODCTL.RSTCAUSECLR
                         DEBUGSS - PMURSTCLR.DBGSSCAUS
                         WDT - PMURSTCLR.WDTCAUS

*/
#define PRCM_SCRATCHPAD_RSTCAUS_CLR                                  0x00010000U
#define PRCM_SCRATCHPAD_RSTCAUS_CLR_M                                0x00010000U
#define PRCM_SCRATCHPAD_RSTCAUS_CLR_S                                16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LINE0
    Offset name:         PRCM_SCRATCHPAD_O_LINE0
    Relative address:    0x8
    Description:         OSPREY PRCM AON

                        scratch pad, this register bank is not deleted in SOC AON RESET and kept through reset/low power and BOR events

                        keep approved authenticated debug requests locked to allow OTA debug
                        allow write only during M3 boot - M3 Privilege mode (before soc_boot_done)
                        Allow read by M3/M33 according to configuration/firewall

                        locked by SOC_BOOT_DONE and MEM_SP_LOCK
    Default Value:       NA

        Field:           VAL
        From..to bits:   0...31
        DefaultValue:    NA
        Access type:     read-write
        Description:     VALUE LINE 0

                         Scratch pad line 0

*/
#define PRCM_SCRATCHPAD_LINE0_VAL_W                                  32U
#define PRCM_SCRATCHPAD_LINE0_VAL_M                                  0xFFFFFFFFU
#define PRCM_SCRATCHPAD_LINE0_VAL_S                                  0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LOCK
    Offset name:         PRCM_SCRATCHPAD_O_LOCK
    Relative address:    0xC
    Description:         OSPREY PRCM AON

                        scratch pad, this register bank is not deleted in SOC AON RESET and kept through reset/low power and BOR events

                        Lock is released on power on reset
                        allow write only during M3 boot - M3 Privilege mode (before soc_boot_done)

                        locked by SOC_BOOT_DONE
    Default Value:       NA

        Field:           SPLOCK
        From..to bits:   0...0
        DefaultValue:    NA
        Access type:     read-write
        Description:     SCRATCHPAD LOCK

*/
#define PRCM_SCRATCHPAD_LOCK_SPLOCK                                  0x00000001U
#define PRCM_SCRATCHPAD_LOCK_SPLOCK_M                                0x00000001U
#define PRCM_SCRATCHPAD_LOCK_SPLOCK_S                                0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LINE2
    Offset name:         PRCM_SCRATCHPAD_O_LINE2
    Relative address:    0x1000
    Description:         PRCM SCRATCHPAD 2

                        m33 messages which should survive AON Reset:

                        OTA info -number of bits?
                        Critical error types + indication if reset applied for this error-  number of bits?
    Default Value:       NA

        Field:           VAL
        From..to bits:   0...31
        DefaultValue:    NA
        Access type:     read-write
        Description:     VALUE LINE 2

                         Scratch pad line 2


*/
#define PRCM_SCRATCHPAD_LINE2_VAL_W                                  32U
#define PRCM_SCRATCHPAD_LINE2_VAL_M                                  0xFFFFFFFFU
#define PRCM_SCRATCHPAD_LINE2_VAL_S                                  0U

#endif /* __HW_PRCM_SCRATCHPAD_H__*/
