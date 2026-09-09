/******************************************************************************
*  Filename:       hw_prcm_aon.h
*
*  Description:    Defines and prototypes for the PRCM_AON peripheral.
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
#ifndef __HW_PRCM_AON_H__
#define __HW_PRCM_AON_H__
/*-------------------------------------------------------------------------------

This section defines the register offsets of the PRCM_AON component

--------------------------------------------------------------------------------- */

//PSCON Memory Groups Control Host Flex
#define PRCM_AON_O_MEMGRP                                            0x00001030U

//PSCON Memory Groups Control Host Flex
#define PRCM_AON_O_HFLXGRP                                           0x00001034U

//PSCON Memory Groups Indication Host Flex
#define PRCM_AON_O_HFLXGRPIND                                        0x00001038U

//PSCON Memory Status Refresh
#define PRCM_AON_O_REFCTL                                            0x00001048U

//Memory Refresh Status
#define PRCM_AON_O_REFSTA                                            0x0000104CU

//PSCON Memory Groups Control Host Static
#define PRCM_AON_O_HSTATICGRP                                        0x00001054U

//Memory bank from this group is shared
#define PRCM_AON_O_HSTATICGRPIND                                     0x00001058U

//Logic Host Memory Status
#define PRCM_AON_O_LOGHMEMSTA                                        0x0000105CU

//Connectivity Stop
#define PRCM_AON_O_CONNSTP                                           0x00001060U

//HOST RESET OV CONTROL
#define PRCM_AON_O_HRSTOV                                            0x00001064U

//SLEEPDEEP
#define PRCM_AON_O_SLPDEEPP                                          0x00001068U

//SHARED PRECISE
#define PRCM_AON_O_SHPRECISE                                         0x00002000U

//LFOSC ENABLE
#define PRCM_AON_O_LFOSCEN                                           0x00002010U

//FAST CLK DETECTION
#define PRCM_AON_O_FCLKDET                                           0x00002068U

//SOC PLL LOCK LOSS CONFIG
#define PRCM_AON_O_PLOCKLOSCFG                                       0x0000206CU

//SOC PLL LOCK LOSS STATUS
#define PRCM_AON_O_PLOCKLOSSTA                                       0x00002070U

//RTC CONTROL
#define PRCM_AON_O_RTCCTL                                            0x00002074U

//LFINC CONTROL
#define PRCM_AON_O_LFINCCTL                                          0x00002078U

//LFCLK STATUS
#define PRCM_AON_O_LFCLKSTA                                          0x0000207CU

//LFINC OVERRIDE
#define PRCM_AON_O_LFINCOVR                                          0x00002080U

//Low frequency clock qualification control
#define PRCM_AON_O_LFQUALCTL                                         0x00002084U

//Low frequency time increment value
#define PRCM_AON_O_LFINCCTLI                                         0x00002088U

//SLOW CLK COUNT
#define PRCM_AON_O_SCLKCNT                                           0x0000208CU

//SLOW CLOCK COUNTER CONTROL
#define PRCM_AON_O_SCLKCNTCTL                                        0x00002090U

//SLOW CLK COUNT START KICK
#define PRCM_AON_O_SCLKCNTSTRT                                       0x00002094U

//SLOW CLK CONTROL
#define PRCM_AON_O_SCLKCTL                                           0x00002098U

//PRCM STATUS
#define PRCM_AON_O_STA                                               0x0000209CU

//[0]- indication at slow CLK calibration for one shot mode
#define PRCM_AON_O_INTERUPT                                          0x000020A0U

//HOST PRCM SHARED
#define PRCM_AON_O_HPRCMSHAR                                         0x000020A4U

//CORE SLEEP INDICATION
#define PRCM_AON_O_CRSLPIND                                          0x000020A8U

//HOST SLEEP INDICATION
#define PRCM_AON_O_HSLPIND                                           0x000020ACU

//PRCM functional selection towards FAST CLK DETECTION
#define PRCM_AON_O_FNCLKMUXCTL                                       0x000020B0U

//RESET CONTROL
#define PRCM_AON_O_RSTCTL                                            0x000020B4U

//FUSE CONFIG
#define PRCM_AON_O_FSCFG                                             0x00007000U

//SOP
#define PRCM_AON_O_SOP                                               0x00007004U

//PRCM RAW FUSE 0
#define PRCM_AON_O_PRCMRAWFS0                                        0x00007008U

//PRCM RAW FUSE 1
#define PRCM_AON_O_PRCMRAWFS1                                        0x0000700CU

//PRCM RAW FUSE 2
#define PRCM_AON_O_PRCMRAWFS2                                        0x00007010U

//PRCM RAW FUSE 3
#define PRCM_AON_O_PRCMRAWFS3                                        0x00007014U

//PRCM RAW FUSE 4
#define PRCM_AON_O_PRCMRAWFS4                                        0x00007018U

//PRCM RAW FUSE 5
#define PRCM_AON_O_PRCMRAWFS5                                        0x0000701CU

//PRCM RAW FUSE 6
#define PRCM_AON_O_PRCMRAWFS6                                        0x00007020U

//BOR VDDMAIN
#define PRCM_AON_O_BORVDDMAIN                                        0x0000702CU

//BOR VDDSF
#define PRCM_AON_O_BORVDDSF                                          0x00007030U

//PSCON DELAY CONTROL
#define PRCM_AON_O_PSCON                                             0x00007034U

//PSCON DELAY CONTROL
#define PRCM_AON_O_PSCON_DLY                                         0x00007038U

//digital bandgap enable register
#define PRCM_AON_O_DBGAPEN                                           0x0000703CU

//DBGAP override register
#define PRCM_AON_O_OVDBGAP1                                          0x00007040U

//CAPACITOR SWITCH
#define PRCM_AON_O_CAPSW                                             0x00007044U

//TSENSE CONTROL
#define PRCM_AON_O_TSENSCTL                                          0x00007048U

//DIG LDO CONTROL
#define PRCM_AON_O_DLDOCTRL                                          0x0000704CU

//DIG KA CONTROL
#define PRCM_AON_O_DKACTRL                                           0x00007050U

//KA TRIM REG
#define PRCM_AON_O_DKATRIM                                           0x00007054U

//V2I REG
#define PRCM_AON_O_V2ITRIM                                           0x00007058U

//VDD digital BOD
#define PRCM_AON_O_VDIGBOD                                           0x0000705CU

//PMU DTC CONTROL
#define PRCM_AON_O_PMUDTCCTL                                         0x00007060U

//PMU DTC CONTROL1
#define PRCM_AON_O_PMUDTCCTL1                                        0x00007064U

//Hibernate Clear
#define PRCM_AON_O_HIBCLR                                            0x00007068U

//HFXT CONTROL OVERRIDE REG0
#define PRCM_AON_O_HFXTCTLOV0                                        0x0000706CU

//HFXT CONTROL OVERRIDE REG1
#define PRCM_AON_O_HFXTCTLOV1                                        0x00007070U

//HFXT CONTROL OVERRIDE REG1
#define PRCM_AON_O_HFXTCTLOV2                                        0x00007074U

//CKM LDO CONTROL AON
#define PRCM_AON_O_CKMLDOCTLAON                                      0x00007078U

//KA TRIM REG
#define PRCM_AON_O_VREFTRIM                                          0x0000707CU

//CKM SPARE
#define PRCM_AON_O_CKMSPARE                                          0x00007080U

//FAST CLK REQUEST DELAY
#define PRCM_AON_O_FCLKREQDLY                                        0x0000708CU

//FAST CLK LDO DELAY
#define PRCM_AON_O_FCLKLDODLY                                        0x00007090U

//CKM LDO CONTROL
#define PRCM_AON_O_CKMLDOCTRL                                        0x000070A8U

//Controls the sequential shutdown timing of the fast clock domain when a clock-off request is received
#define PRCM_AON_O_FCLKFSMDLY                                        0x000070ACU

//CLK SLICER ENABLE
#define PRCM_AON_O_CLKSLIEN                                          0x000070B0U

//CLK SLICER ITRIM
#define PRCM_AON_O_CLKSLIITRIM                                       0x000070B4U

//CKM clock rtrim cfg register
#define PRCM_AON_O_CKMSLIRTRIM                                       0x000070B8U

//LFOSC CONTROL
#define PRCM_AON_O_LFOSCCTRL                                         0x000070C0U

//HFXT itrim cfg register
#define PRCM_AON_O_HFXTXTLITRIM                                      0x000070C4U

//HFXT BUFFER CONTROL
#define PRCM_AON_O_HFXTBUFCTL                                        0x000070D0U

//HFXT OSCILLATOR DELAY
#define PRCM_AON_O_HFXTOSCDLY                                        0x000070D4U

//HFXT SHADOW CONTROL
#define PRCM_AON_O_HFXTSHDCTL                                        0x000070DCU

//EXTERNAL CLOCK REQUEST DELAY
#define PRCM_AON_O_ECLKREQDLY                                        0x000070E4U

//HFXT OSC GAIN
#define PRCM_AON_O_HFXTOSCGN                                         0x000070E8U

//FAST CLK FSM
#define PRCM_AON_O_FASTCLKFSM                                        0x000070F0U

//CLOCK REQUEST PUSH PULL ENABLE
#define PRCM_AON_O_CLKREQPP                                          0x000070F4U

//FAST CLK VALID EXTEND DELAY
#define PRCM_AON_O_FCLKVLDEXNDLY                                     0x000070FCU

//EXIT SLEEP DELAY
#define PRCM_AON_O_EXITSLPDLY                                        0x00007100U

//PLL and HFXT USE VALID
#define PRCM_AON_O_PLLHFXTUV                                         0x00007104U

//fast CLK control over selectors and overrides
#define PRCM_AON_O_FCLK                                              0x00007108U

//Primary TMUX CFG
#define PRCM_AON_O_FCLKDURDLY                                        0x0000710CU

//FREF DETECTION
#define PRCM_AON_O_FREFDET                                           0x00007110U

//this is a SOP OV reg, which is a shadow register
#define PRCM_AON_O_FCLKFSMSOPOV                                      0x00007114U

//PMCIO SPARE REG
#define PRCM_AON_O_PMCIOSPAR                                         0x00007124U

//PMS CONTROL STATUS
#define PRCM_AON_O_PMSCTLSTA                                         0x00007130U

//PMS DELAYS
#define PRCM_AON_O_PMSWUDLY                                          0x00007144U

//PMS DELAYS
#define PRCM_AON_O_PMSGTSDLY                                         0x00007148U

//DIGITAL BANDGAP DISABLE BANDGAP ENABLE DELAY
#define PRCM_AON_O_BGDISBGENDLY                                      0x0000714CU

//SW ENABLE SW DISABLE DELAY
#define PRCM_AON_O_SWENSWDISDLY                                      0x00007150U

//BANDGAP ENABLE SW ENABLE SLEEP DELAY
#define PRCM_AON_O_BGENSWENDLY                                       0x00007154U

//SW DISABLE BANDGAP DISABLE DELAY
#define PRCM_AON_O_SWDISBGDISDLY                                     0x00007158U

//ICG CONTROL
#define PRCM_AON_O_ICGCTL                                            0x0000715CU

//HALT
#define PRCM_AON_O_HALT                                              0x00007160U

//LOGIC CAPTURE
#define PRCM_AON_O_LOGICCA                                           0x0000716CU

//LOGIC MEMORY STATUS
#define PRCM_AON_O_LOGICMEMSTA                                       0x00007170U

//HOLISTIC FSM
#define PRCM_AON_O_HOL                                               0x00007174U

//PSCON HANDLER GENERAL
#define PRCM_AON_O_PSCONHGEN                                         0x00007178U

//IO PROCESS BITS
#define PRCM_AON_O_IOPROCSBIT                                        0x0000717CU

//SLOW CLOCK COUNT CONTROL CORE
#define PRCM_AON_O_SCLKCNTCTLCR                                      0x00007180U

//STATUS CORE
#define PRCM_AON_O_STACR                                             0x00007184U

//AAON LOGIC CAPTURE
#define PRCM_AON_O_AAONLOGCAPT                                       0x0000718CU

//HOST WATCH DOG TIMER
#define PRCM_AON_O_HWDT                                              0x00007190U

//SLOW CLK COUNT CORE
#define PRCM_AON_O_SCLKCNTCR                                         0x00007194U

//SRAM KA LDO
#define PRCM_AON_O_SRAMKALDO                                         0x00007198U

//DEBUG
#define PRCM_AON_O_DBG                                               0x0000719CU

//reset override control register, active low polarity:
#define PRCM_AON_O_RSTOVCTL                                          0x000071A0U

//MEMORY GROUP CONTROL CORE STATIC 1
#define PRCM_AON_O_MEMGCTLCRSTAT1                                    0x000071A8U

//MEMORY GROUP CONTROL CORE FLEX
#define PRCM_AON_O_MEMGCTLCRFLEX                                     0x000071ACU

//CORE SHARED
#define PRCM_AON_O_CRSH                                              0x000071B0U

//FUSE FARM CONFIG
#define PRCM_AON_O_FUSEFARMCFG                                       0x000071B4U

//PMCIO ATB CONTROL
#define PRCM_AON_O_ATBCTRL                                           0x000071BCU

//PSCON CLOCK CONTROL
#define PRCM_AON_O_PSCONCLK                                          0x000071C0U

//PSCON TILE DELAY
#define PRCM_AON_O_PSCON_TILE_DLY                                    0x000071C4U

//LFOSC TRIM CONTRL
#define PRCM_AON_O_LFOSC_TRIM_CTRL                                   0x000071C8U



/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMGRP
    Offset name:         PRCM_AON_O_MEMGRP
    Relative address:    0x1030
    Description:         PSCON Memory Groups Control Host Flex.

                        Applicable only if MODE selected flex as HOST memory.
                        Bank power State When owner IP Active/Sleep (power domain is ON/OFF)

                        0 - OFF/OFF
                        1 - Reserved
                        2 - ON/OFF
                        3 - ON/RET
    Default Value:       0x00003F02

        Field:           MOD15
        From..to bits:   0...7
        DefaultValue:    0x2
        Access type:     read-write
        Description:     PSCON MEMSS MODE 15

                         '1' - defines memory group as HOST
                         '0' - defines memory group as CORE

*/
#define PRCM_AON_MEMGRP_MOD15_W                                      8U
#define PRCM_AON_MEMGRP_MOD15_M                                      0x000000FFU
#define PRCM_AON_MEMGRP_MOD15_S                                      0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HFLXGRP
    Offset name:         PRCM_AON_O_HFLXGRP
    Relative address:    0x1034
    Description:         PSCON Memory Groups Control Host Flex.

                        Applicable only if MODE selected flex as HOST memory.
                        Bank power State When owner IP Active/Sleep (power domain is ON/OFF)
                        in order to shut off SHARED memory we should first mark it as NOT SHARED and then change it's power state

                        0 - OFF/OFF
                        1 - Reserved
                        2 - ON/OFF
                        3 - ON/RET
    Default Value:       0x0000FFFF

        Field:           PWRSTATE1
        From..to bits:   0...1
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 1

                         Group 1

*/
#define PRCM_AON_HFLXGRP_PWRSTATE1_W                                 2U
#define PRCM_AON_HFLXGRP_PWRSTATE1_M                                 0x00000003U
#define PRCM_AON_HFLXGRP_PWRSTATE1_S                                 0U
/*

        Field:           PWRSTATE2
        From..to bits:   2...3
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 2

                         Group 2

*/
#define PRCM_AON_HFLXGRP_PWRSTATE2_W                                 2U
#define PRCM_AON_HFLXGRP_PWRSTATE2_M                                 0x0000000CU
#define PRCM_AON_HFLXGRP_PWRSTATE2_S                                 2U
/*

        Field:           PWRSTATE3
        From..to bits:   4...5
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 3

                         Group 3

*/
#define PRCM_AON_HFLXGRP_PWRSTATE3_W                                 2U
#define PRCM_AON_HFLXGRP_PWRSTATE3_M                                 0x00000030U
#define PRCM_AON_HFLXGRP_PWRSTATE3_S                                 4U
/*

        Field:           PWRSTATE4
        From..to bits:   6...7
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 4

                         Group 4

*/
#define PRCM_AON_HFLXGRP_PWRSTATE4_W                                 2U
#define PRCM_AON_HFLXGRP_PWRSTATE4_M                                 0x000000C0U
#define PRCM_AON_HFLXGRP_PWRSTATE4_S                                 6U
/*

        Field:           PWRSTATE5
        From..to bits:   8...9
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 5

                         Group 5

*/
#define PRCM_AON_HFLXGRP_PWRSTATE5_W                                 2U
#define PRCM_AON_HFLXGRP_PWRSTATE5_M                                 0x00000300U
#define PRCM_AON_HFLXGRP_PWRSTATE5_S                                 8U
/*

        Field:           PWRSTATE6
        From..to bits:   10...11
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 6

                         Group 6

*/
#define PRCM_AON_HFLXGRP_PWRSTATE6_W                                 2U
#define PRCM_AON_HFLXGRP_PWRSTATE6_M                                 0x00000C00U
#define PRCM_AON_HFLXGRP_PWRSTATE6_S                                 10U
/*

        Field:           PWRSTATE7
        From..to bits:   12...13
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 7

                         Group 7

*/
#define PRCM_AON_HFLXGRP_PWRSTATE7_W                                 2U
#define PRCM_AON_HFLXGRP_PWRSTATE7_M                                 0x00003000U
#define PRCM_AON_HFLXGRP_PWRSTATE7_S                                 12U
/*

        Field:           PWRSTATE8
        From..to bits:   14...15
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 8

                         Group 8

*/
#define PRCM_AON_HFLXGRP_PWRSTATE8_W                                 2U
#define PRCM_AON_HFLXGRP_PWRSTATE8_M                                 0x0000C000U
#define PRCM_AON_HFLXGRP_PWRSTATE8_S                                 14U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HFLXGRPIND
    Offset name:         PRCM_AON_O_HFLXGRPIND
    Relative address:    0x1038
    Description:         PSCON Memory Groups Indication Host Flex

                        Applicable only if MODE selected flex as HOST memory.
                        in order to shut down SHARED memory we should first mark it as NOT SHARED and then change it's power state

                        1 - Shared
                        0 - Not Shared
    Default Value:       0x00000000

        Field:           ISSHARED1
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     IS SHARED 1

                         Group 1

*/
#define PRCM_AON_HFLXGRPIND_ISSHARED1                                0x00000001U
#define PRCM_AON_HFLXGRPIND_ISSHARED1_M                              0x00000001U
#define PRCM_AON_HFLXGRPIND_ISSHARED1_S                              0U
/*

        Field:           ISSHARED2
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     IS SHARED 2

                         Group 2

*/
#define PRCM_AON_HFLXGRPIND_ISSHARED2                                0x00000002U
#define PRCM_AON_HFLXGRPIND_ISSHARED2_M                              0x00000002U
#define PRCM_AON_HFLXGRPIND_ISSHARED2_S                              1U
/*

        Field:           ISSHARED3
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     IS SHARED 3

                         Group 3

*/
#define PRCM_AON_HFLXGRPIND_ISSHARED3                                0x00000004U
#define PRCM_AON_HFLXGRPIND_ISSHARED3_M                              0x00000004U
#define PRCM_AON_HFLXGRPIND_ISSHARED3_S                              2U
/*

        Field:           ISSHARED4
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     IS SHARED 4

                         Group 4

*/
#define PRCM_AON_HFLXGRPIND_ISSHARED4                                0x00000008U
#define PRCM_AON_HFLXGRPIND_ISSHARED4_M                              0x00000008U
#define PRCM_AON_HFLXGRPIND_ISSHARED4_S                              3U
/*

        Field:           ISSHARED5
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     IS SHARED 5

                         Group 5

*/
#define PRCM_AON_HFLXGRPIND_ISSHARED5                                0x00000010U
#define PRCM_AON_HFLXGRPIND_ISSHARED5_M                              0x00000010U
#define PRCM_AON_HFLXGRPIND_ISSHARED5_S                              4U
/*

        Field:           ISSHARED6
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     IS SHARED 6

                         Group 6

*/
#define PRCM_AON_HFLXGRPIND_ISSHARED6                                0x00000020U
#define PRCM_AON_HFLXGRPIND_ISSHARED6_M                              0x00000020U
#define PRCM_AON_HFLXGRPIND_ISSHARED6_S                              5U
/*

        Field:           ISSHARED7
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     read-write
        Description:     IS SHARED 7

                         Group 7

*/
#define PRCM_AON_HFLXGRPIND_ISSHARED7                                0x00000040U
#define PRCM_AON_HFLXGRPIND_ISSHARED7_M                              0x00000040U
#define PRCM_AON_HFLXGRPIND_ISSHARED7_S                              6U
/*

        Field:           ISSHARED8
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     IS SHARED 8

                         Group 8

*/
#define PRCM_AON_HFLXGRPIND_ISSHARED8                                0x00000080U
#define PRCM_AON_HFLXGRPIND_ISSHARED8_M                              0x00000080U
#define PRCM_AON_HFLXGRPIND_ISSHARED8_S                              7U


/*-----------------------------------REGISTER------------------------------------
    Register name:       REFCTL
    Offset name:         PRCM_AON_O_REFCTL
    Relative address:    0x1048
    Description:         PSCON Memory Status Refresh
    Default Value:       0x00010000

        Field:           SETKICK
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Memory Host Set Refresh

                         write clear
                         triggers the refresh cycle.
                         first set all memories to desired status, then fire the "refresh" pulse

*/
#define PRCM_AON_REFCTL_SETKICK                                      0x00000001U
#define PRCM_AON_REFCTL_SETKICK_M                                    0x00000001U
#define PRCM_AON_REFCTL_SETKICK_S                                    0U
/*

        Field:           ENISO
        From..to bits:   16...16
        DefaultValue:    0x1
        Access type:     read-write
        Description:     Enable ISO During Refresh

                         '1' - set ISO during refresh
                         '0' - don't set ISO

*/
#define PRCM_AON_REFCTL_ENISO                                        0x00010000U
#define PRCM_AON_REFCTL_ENISO_M                                      0x00010000U
#define PRCM_AON_REFCTL_ENISO_S                                      16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       REFSTA
    Offset name:         PRCM_AON_O_REFSTA
    Relative address:    0x104C
    Description:         Memory Refresh Status
    Default Value:       0x00000001

        Field:           DONE
        From..to bits:   0...0
        DefaultValue:    0x1
        Access type:     read-only
        Description:     memories status refresh is done

*/
#define PRCM_AON_REFSTA_DONE                                         0x00000001U
#define PRCM_AON_REFSTA_DONE_M                                       0x00000001U
#define PRCM_AON_REFSTA_DONE_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HSTATICGRP
    Offset name:         PRCM_AON_O_HSTATICGRP
    Relative address:    0x1054
    Description:         PSCON Memory Groups Control Host Static.

                        Bank power State When owner IP Active/Sleep (power domain is ON/OFF)

                        0 - OFF/OFF
                        1 - Reserved
                        2 - ON/OFF
                        3 - ON/RET
    Default Value:       0x02BFFFFF

        Field:           PWRSTAT1
        From..to bits:   0...1
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 1

                         Group 20

*/
#define PRCM_AON_HSTATICGRP_PWRSTAT1_W                               2U
#define PRCM_AON_HSTATICGRP_PWRSTAT1_M                               0x00000003U
#define PRCM_AON_HSTATICGRP_PWRSTAT1_S                               0U
/*

        Field:           PWRSTAT2
        From..to bits:   2...3
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 2

                         Group 21

*/
#define PRCM_AON_HSTATICGRP_PWRSTAT2_W                               2U
#define PRCM_AON_HSTATICGRP_PWRSTAT2_M                               0x0000000CU
#define PRCM_AON_HSTATICGRP_PWRSTAT2_S                               2U
/*

        Field:           PWRSTAT3
        From..to bits:   4...5
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 3

                         Group 22

*/
#define PRCM_AON_HSTATICGRP_PWRSTAT3_W                               2U
#define PRCM_AON_HSTATICGRP_PWRSTAT3_M                               0x00000030U
#define PRCM_AON_HSTATICGRP_PWRSTAT3_S                               4U
/*

        Field:           PWRSTAT4
        From..to bits:   6...7
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 4

                         Group 23

*/
#define PRCM_AON_HSTATICGRP_PWRSTAT4_W                               2U
#define PRCM_AON_HSTATICGRP_PWRSTAT4_M                               0x000000C0U
#define PRCM_AON_HSTATICGRP_PWRSTAT4_S                               6U
/*

        Field:           PWRSTAT5
        From..to bits:   8...9
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 5

                         Group 24

*/
#define PRCM_AON_HSTATICGRP_PWRSTAT5_W                               2U
#define PRCM_AON_HSTATICGRP_PWRSTAT5_M                               0x00000300U
#define PRCM_AON_HSTATICGRP_PWRSTAT5_S                               8U
/*

        Field:           PWRSTAT6
        From..to bits:   10...11
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 6

                         Group 25

*/
#define PRCM_AON_HSTATICGRP_PWRSTAT6_W                               2U
#define PRCM_AON_HSTATICGRP_PWRSTAT6_M                               0x00000C00U
#define PRCM_AON_HSTATICGRP_PWRSTAT6_S                               10U
/*

        Field:           PWRSTAT7
        From..to bits:   12...13
        DefaultValue:    0x3
        Access type:     read-write
        Description:     POWER STATE 7

                         Group 26

*/
#define PRCM_AON_HSTATICGRP_PWRSTAT7_W                               2U
#define PRCM_AON_HSTATICGRP_PWRSTAT7_M                               0x00003000U
#define PRCM_AON_HSTATICGRP_PWRSTAT7_S                               12U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HSTATICGRPIND
    Offset name:         PRCM_AON_O_HSTATICGRPIND
    Relative address:    0x1058
    Description:         Memory bank from this group is shared

                        1 - Shared
                        0 - Not Shared
    Default Value:       0x00000000

        Field:           ISSHARED1
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     NU - not used

                         IS SHARED 1

                         Group 18

*/
#define PRCM_AON_HSTATICGRPIND_ISSHARED1                             0x00000001U
#define PRCM_AON_HSTATICGRPIND_ISSHARED1_M                           0x00000001U
#define PRCM_AON_HSTATICGRPIND_ISSHARED1_S                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LOGHMEMSTA
    Offset name:         PRCM_AON_O_LOGHMEMSTA
    Relative address:    0x105C
    Description:         Logic Host Memory Status
    Default Value:       0x00000000

        Field:           AONIN
        From..to bits:   0...6
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Host Memory AONIN indication

*/
#define PRCM_AON_LOGHMEMSTA_AONIN_W                                  7U
#define PRCM_AON_LOGHMEMSTA_AONIN_M                                  0x0000007FU
#define PRCM_AON_LOGHMEMSTA_AONIN_S                                  0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CONNSTP
    Offset name:         PRCM_AON_O_CONNSTP
    Relative address:    0x1060
    Description:         Connectivity Stop
    Default Value:       0x00000005

        Field:           SET
        From..to bits:   0...0
        DefaultValue:    0x1
        Access type:     read-write
        Description:     '1' - Connectivity Stop
                         '0' - Connectivity Start

*/
#define PRCM_AON_CONNSTP_SET                                         0x00000001U
#define PRCM_AON_CONNSTP_SET_M                                       0x00000001U
#define PRCM_AON_CONNSTP_SET_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HRSTOV
    Offset name:         PRCM_AON_O_HRSTOV
    Relative address:    0x1064
    Description:         HOST RESET OV CONTROL

                        reset override control register, active low polarity:
                        '0' - override reset (force reset line to 0, reset asserted, active low)
                        '1' - don't override reset
    Default Value:       0x00000000

        Field:           HOSTRSTPULSE
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Override reset pulse of host ss

*/
#define PRCM_AON_HRSTOV_HOSTRSTPULSE                                 0x00000001U
#define PRCM_AON_HRSTOV_HOSTRSTPULSE_M                               0x00000001U
#define PRCM_AON_HRSTOV_HOSTRSTPULSE_S                               0U
/*

        Field:           HRESRSTPULSE
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Override reset pulse of host resourses:
                         Shared periph, HSM and HDMA

*/
#define PRCM_AON_HRSTOV_HRESRSTPULSE                                 0x00000002U
#define PRCM_AON_HRSTOV_HRESRSTPULSE_M                               0x00000002U
#define PRCM_AON_HRSTOV_HRESRSTPULSE_S                               1U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SLPDEEPP
    Offset name:         PRCM_AON_O_SLPDEEPP
    Relative address:    0x1068
    Description:         SLEEPDEEP

                        The register holds sleepdeep command for the host_mcu for debugging
    Default Value:       0x00000000

        Field:           SET
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SET

                         Set this field to force HOST deepsleep.
                         It will cleared by HW when [HSLPIND] is '1'.


*/
#define PRCM_AON_SLPDEEPP_SET                                        0x00000001U
#define PRCM_AON_SLPDEEPP_SET_M                                      0x00000001U
#define PRCM_AON_SLPDEEPP_SET_S                                      0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SHPRECISE
    Offset name:         PRCM_AON_O_SHPRECISE
    Relative address:    0x2000
    Description:         SHARED PRECISE

                        override values for PRCM SHARED Modules
    Default Value:       0x00000000

        Field:           CORE
        From..to bits:   0...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     ELP PRECISE UP

                         SET precise duration for CORE/HOST ELP UP - factor 4 slow CLK resolution
                         0 - 1 Slow CLKs
                         1 - 5 Slow CLKs
                         2 - 9 Slow CLKs
                         3 - 13 Slow CLKs
                         ...
                         127 - 509 Slow CLKs

*/
#define PRCM_AON_SHPRECISE_CORE_W                                    9U
#define PRCM_AON_SHPRECISE_CORE_M                                    0x000001FFU
#define PRCM_AON_SHPRECISE_CORE_S                                    0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LFOSCEN
    Offset name:         PRCM_AON_O_LFOSCEN
    Relative address:    0x2010
    Description:         LFOSC ENABLE
    Default Value:       0x00000000

        Field:           GOOD
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CLK GOOD

                         LFOSC clock good indication based on clock qualification logic

*/
#define PRCM_AON_LFOSCEN_GOOD                                        0x00000001U
#define PRCM_AON_LFOSCEN_GOOD_M                                      0x00000001U
#define PRCM_AON_LFOSCEN_GOOD_S                                      0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FCLKDET
    Offset name:         PRCM_AON_O_FCLKDET
    Relative address:    0x2068
    Description:         FAST CLK DETECTION

                        primary clock detection result
    Default Value:       0x00000000

        Field:           FREQVAL
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FAST CLK FREQUENCY DETECTION VALUE

                         fast clock detection value :
                         0: 10MHz
                         1: 26MHz
                         2: 40MHz
                         3: 52MHz
                         4: 48MHz

*/
#define PRCM_AON_FCLKDET_FREQVAL_W                                   3U
#define PRCM_AON_FCLKDET_FREQVAL_M                                   0x00000007U
#define PRCM_AON_FCLKDET_FREQVAL_S                                   0U
/*

        Field:           FAILED
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-only
        Description:     fast clock detection FSM failed
                         counter was no in any FREQ boundaries
                         '1' - failed
                         '0' - OK

*/
#define PRCM_AON_FCLKDET_FAILED                                      0x00000010U
#define PRCM_AON_FCLKDET_FAILED_M                                    0x00000010U
#define PRCM_AON_FCLKDET_FAILED_S                                    4U
/*

        Field:           OVERLAP
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Not in use.

                         '1' - if FREF value is overlapping at 40/48MHz or 48/52MHz

*/
#define PRCM_AON_FCLKDET_OVERLAP                                     0x00000020U
#define PRCM_AON_FCLKDET_OVERLAP_M                                   0x00000020U
#define PRCM_AON_FCLKDET_OVERLAP_S                                   5U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PLOCKLOSCFG
    Offset name:         PRCM_AON_O_PLOCKLOSCFG
    Relative address:    0x206C
    Description:         SOC PLL LOCK LOSS CONFIG
    Default Value:       0x00000000

        Field:           CLR
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     write-only
        Description:     CLEAR

                         write clear

                         Clear Lock Loss Status.

*/
#define PRCM_AON_PLOCKLOSCFG_CLR                                     0x00000001U
#define PRCM_AON_PLOCKLOSCFG_CLR_M                                   0x00000001U
#define PRCM_AON_PLOCKLOSCFG_CLR_S                                   0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PLOCKLOSSTA
    Offset name:         PRCM_AON_O_PLOCKLOSSTA
    Relative address:    0x2070
    Description:         SOC PLL LOCK LOSS STATUS
    Default Value:       0x00000000

        Field:           STA
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     STATUS

                         Lock Loss Status. Set when SOC PLL is low during active (PD Core ON).
                         This indication is latch asynchronously since lock low implies no SOC PLL clock is available.
                         In PLL Bypass mode (e.g. SOP = DoA) this indication is ignored.
                         (Yet, in SOP = DoA , when SOP bypass is applied, and SOC PLL is no more bypassed, this indication is valid)

*/
#define PRCM_AON_PLOCKLOSSTA_STA                                     0x00000001U
#define PRCM_AON_PLOCKLOSSTA_STA_M                                   0x00000001U
#define PRCM_AON_PLOCKLOSSTA_STA_S                                   0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       RTCCTL
    Offset name:         PRCM_AON_O_RTCCTL
    Relative address:    0x2074
    Description:         RTC CONTROL
    Default Value:       0x00000002

        Field:           LFTICKSEL
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     LFTICK SELECT

                         '1' - use real LFTICK
                         '0' - use fake LFTICK

*/
#define PRCM_AON_RTCCTL_LFTICKSEL                                    0x00000001U
#define PRCM_AON_RTCCTL_LFTICKSEL_M                                  0x00000001U
#define PRCM_AON_RTCCTL_LFTICKSEL_S                                  0U
/*

        Field:           DISIMMINENT
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     NOT USED - DO NOT CHANGE VALUE

                         '1' - disables imminent option towards SYSTIMER
                         '0' - enables imminent

*/
#define PRCM_AON_RTCCTL_DISIMMINENT                                  0x00000002U
#define PRCM_AON_RTCCTL_DISIMMINENT_M                                0x00000002U
#define PRCM_AON_RTCCTL_DISIMMINENT_S                                1U
/*

        Field:           LFTICKSTA
        From..to bits:   8...11
        DefaultValue:    0x0
        Access type:     read-only
        Description:     LFTICK STATE

                         '1101' - Real LFTICK
                         '1100' - Gate RTC CLK
                         '1110' - Force LFTICK high
                         '1010' - Switch RTC CLK low
                         '0010' - Standby
                         '0000' - Force LFTICK low
                         '0100' - switch RTC CLK high
                         '0101' - Ungate RTC CLK

*/
#define PRCM_AON_RTCCTL_LFTICKSTA_W                                  4U
#define PRCM_AON_RTCCTL_LFTICKSTA_M                                  0x00000F00U
#define PRCM_AON_RTCCTL_LFTICKSTA_S                                  8U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LFINCCTL
    Offset name:         PRCM_AON_O_LFINCCTL
    Relative address:    0x2078
    Description:         LFINC CONTROL

                        Low frequency time increment control
    Default Value:       0x00000002

        Field:           SOFTRSTRT
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SOFT RESTART

                         Use a higher gear after re-enabling / wake-up.

                         The filter will require 16-24 LFCLK periods to settle (depending on [STOPGEAR]), but may respond faster to frequency changes during STANDBY.

        ENUMs:
            ON:                          Use soft gearing restarts
            OFF:                         Don't use soft gearing restarts
*/
#define PRCM_AON_LFINCCTL_SOFTRSTRT                                  0x00000004U
#define PRCM_AON_LFINCCTL_SOFTRSTRT_M                                0x00000004U
#define PRCM_AON_LFINCCTL_SOFTRSTRT_S                                2U
#define PRCM_AON_LFINCCTL_SOFTRSTRT_ON                               0x00000004U
#define PRCM_AON_LFINCCTL_SOFTRSTRT_OFF                              0x00000000U
/*

        Field:           GEARRSTRT
        From..to bits:   3...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     GEAR RESTART

                         Controls gearing restart of the LFINC filter.

        ENUMs:
            TWOTHR:                      Restart gearing when the error accumulator crosses the threshold twice in a row.
            ONETHR:                      Restart gearing when the error accumulator crosses the threshold once.
            NEVER:                       Never restart gearing. Very stable filter value, but very slow response on frequency changes.
*/
#define PRCM_AON_LFINCCTL_GEARRSTRT_W                                2U
#define PRCM_AON_LFINCCTL_GEARRSTRT_M                                0x00000018U
#define PRCM_AON_LFINCCTL_GEARRSTRT_S                                3U
#define PRCM_AON_LFINCCTL_GEARRSTRT_TWOTHR                           0x00000010U
#define PRCM_AON_LFINCCTL_GEARRSTRT_ONETHR                           0x00000008U
#define PRCM_AON_LFINCCTL_GEARRSTRT_NEVER                            0x00000000U
/*

        Field:           ERRTHR
        From..to bits:   5...6
        DefaultValue:    0x0
        Access type:     read-write
        Description:     ERROR THRESHOLD

                         Controls the threshold for gearing restart of the LFINC filter.

                         Only effective if [GEARRSTRT] is not ONETHR or TWOTHR.

        ENUMs:
            MIDSMALL:                    Middle value towards SMALL.
            MIDLARGE:                    Middle value towards LARGE.
            LARGE:                       Restart gearing on large error. Fewer false restarts, slower response on small frequency shifts.
            SMALL:                       Restart gearing on small error. Potentially more false restarts, faster response on small frequency shifts.
*/
#define PRCM_AON_LFINCCTL_ERRTHR_W                                   2U
#define PRCM_AON_LFINCCTL_ERRTHR_M                                   0x00000060U
#define PRCM_AON_LFINCCTL_ERRTHR_S                                   5U
#define PRCM_AON_LFINCCTL_ERRTHR_MIDSMALL                            0x00000040U
#define PRCM_AON_LFINCCTL_ERRTHR_MIDLARGE                            0x00000020U
#define PRCM_AON_LFINCCTL_ERRTHR_LARGE                               0x00000000U
#define PRCM_AON_LFINCCTL_ERRTHR_SMALL                               0x00000060U
/*

        Field:           STOPGEAR
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     STOP GEAR

                         Controls the final gear of the LFINC filter.

        ENUMs:
            LOW:                         Lowest final gear. Best settling, but less dynamic frequency tracking.
            HIGH:                        Highest final gear. Best dynamic frequency tracking, but higher variation in filter value.
*/
#define PRCM_AON_LFINCCTL_STOPGEAR                                   0x00000080U
#define PRCM_AON_LFINCCTL_STOPGEAR_M                                 0x00000080U
#define PRCM_AON_LFINCCTL_STOPGEAR_S                                 7U
#define PRCM_AON_LFINCCTL_STOPGEAR_LOW                               0x00000000U
#define PRCM_AON_LFINCCTL_STOPGEAR_HIGH                              0x00000080U
/*

        Field:           FKLFTICKSEL
        From..to bits:   8...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FAKE LFTICK SELECTOR

                         '00' - default - LOKI + corner case scenario
                         '01' - first integration
                         '10' - LOKI
                         '11' - always enable

        ENUMs:
            MIDSMALL:                    Middle value towards SMALL.
            MIDLARGE:                    Middle value towards LARGE.
            LARGE:                       Restart gearing on large error. Fewer false restarts, slower response on small frequency shifts.
            SMALL:                       Restart gearing on small error. Potentially more false restarts, faster response on small frequency shifts.
*/
#define PRCM_AON_LFINCCTL_FKLFTICKSEL_W                              2U
#define PRCM_AON_LFINCCTL_FKLFTICKSEL_M                              0x00000300U
#define PRCM_AON_LFINCCTL_FKLFTICKSEL_S                              8U
#define PRCM_AON_LFINCCTL_FKLFTICKSEL_MIDSMALL                       0x00000200U
#define PRCM_AON_LFINCCTL_FKLFTICKSEL_MIDLARGE                       0x00000100U
#define PRCM_AON_LFINCCTL_FKLFTICKSEL_LARGE                          0x00000000U
#define PRCM_AON_LFINCCTL_FKLFTICKSEL_SMALL                          0x00000300U
/*

        Field:           PREVSTBY
        From..to bits:   31...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PREVENT STANDBY

                         Controls if the LFINC filter prevents STANDBY entry until settled.

        ENUMs:
            OFF:                         Disable. Do not prevent STANDBY entry.
            ON:                          Enable. Prevent STANDBY entry.
*/
#define PRCM_AON_LFINCCTL_PREVSTBY                                   0x80000000U
#define PRCM_AON_LFINCCTL_PREVSTBY_M                                 0x80000000U
#define PRCM_AON_LFINCCTL_PREVSTBY_S                                 31U
#define PRCM_AON_LFINCCTL_PREVSTBY_OFF                               0x00000000U
#define PRCM_AON_LFINCCTL_PREVSTBY_ON                                0x80000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LFCLKSTA
    Offset name:         PRCM_AON_O_LFCLKSTA
    Relative address:    0x207C
    Description:         LFCLK STATUS

                        Low-frequency clock status
    Default Value:       NA

        Field:           LFINC
        From..to bits:   0...21
        DefaultValue:    NA
        Access type:     read-only
        Description:     Measured value of LFCLKSTAT_LFINC.

                         Given in microseconds with 16 fractional bits.
                         This value is calculated by Hardware.
                         It is the LFCLK period according to CLKULL cycles.

*/
#define PRCM_AON_LFCLKSTA_LFINC_W                                    22U
#define PRCM_AON_LFCLKSTA_LFINC_M                                    0x003FFFFFU
#define PRCM_AON_LFCLKSTA_LFINC_S                                    0U
/*

        Field:           LFINCSRC
        From..to bits:   22...23
        DefaultValue:    NA
        Access type:     read-only
        Description:     Source of LFINC used by the RTC.

                         This value depends on [LFINCOVR.OVERRIDE], LF clock availability, HF tracking loop status and the device state (ACTIVE/STANDBY).

        ENUMs:
            OVERRIDE:                    Using override value from [LFINCOVR.LFINC]
            MEAS:                        Using measured value.
                         This value is updated by hardware and can be read from [LFINC].
            AVG:                         Using filtered / average value.
                         This value is updated by hardware and can be read and updated in [LFINCCTL.INT].
            FAKE:                        Using FAKE LFTICKs with corresponding LFINC value.
*/
#define PRCM_AON_LFCLKSTA_LFINCSRC_W                                 2U
#define PRCM_AON_LFCLKSTA_LFINCSRC_M                                 0x00C00000U
#define PRCM_AON_LFCLKSTA_LFINCSRC_S                                 22U
#define PRCM_AON_LFCLKSTA_LFINCSRC_OVERRIDE                          0x00800000U
#define PRCM_AON_LFCLKSTA_LFINCSRC_MEAS                              0x00000000U
#define PRCM_AON_LFCLKSTA_LFINCSRC_AVG                               0x00400000U
#define PRCM_AON_LFCLKSTA_LFINCSRC_FAKE                              0x00C00000U
/*

        Field:           LFTICKSRC
        From..to bits:   24...24
        DefaultValue:    NA
        Access type:     read-only
        Description:     Source of LFTICK.

        ENUMs:
            LFCLK:                       LFTICK generated from the selected LFCLK
            FAKE:                        LFTICK generated from CLKULL (LFCLK not available)
*/
#define PRCM_AON_LFCLKSTA_LFTICKSRC                                  0x01000000U
#define PRCM_AON_LFCLKSTA_LFTICKSRC_M                                0x01000000U
#define PRCM_AON_LFCLKSTA_LFTICKSRC_S                                24U
#define PRCM_AON_LFCLKSTA_LFTICKSRC_LFCLK                            0x00000000U
#define PRCM_AON_LFCLKSTA_LFTICKSRC_FAKE                             0x01000000U
/*

        Field:           FLTSETLED
        From..to bits:   25...25
        DefaultValue:    NA
        Access type:     read-only
        Description:     FILTER SETTLED

                         LFINC filter is running and settled.

*/
#define PRCM_AON_LFCLKSTA_FLTSETLED                                  0x02000000U
#define PRCM_AON_LFCLKSTA_FLTSETLED_M                                0x02000000U
#define PRCM_AON_LFCLKSTA_FLTSETLED_S                                25U
/*

        Field:           GOOD
        From..to bits:   31...31
        DefaultValue:    NA
        Access type:     read-only
        Description:     Low frequency clock good

                         Note: This is only a coarse frequency check based on [LFQUALCTL.*]. The clock may not be accurate enough for timing purposes.

*/
#define PRCM_AON_LFCLKSTA_GOOD                                       0x80000000U
#define PRCM_AON_LFCLKSTA_GOOD_M                                     0x80000000U
#define PRCM_AON_LFCLKSTA_GOOD_S                                     31U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LFINCOVR
    Offset name:         PRCM_AON_O_LFINCOVR
    Relative address:    0x2080
    Description:         LFINC OVERRIDE

                        Low frequency time increment override control
    Default Value:       0x00000000

        Field:           LFINC
        From..to bits:   0...21
        DefaultValue:    0x0
        Access type:     read-write
        Description:     LF increment value

                         This value is used when [OVERRIDE] is set to 1.
                         Otherwise the value is calculated automatically.

*/
#define PRCM_AON_LFINCOVR_LFINC_W                                    22U
#define PRCM_AON_LFINCOVR_LFINC_M                                    0x003FFFFFU
#define PRCM_AON_LFINCOVR_LFINC_S                                    0U
/*

        Field:           OV
        From..to bits:   31...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Override LF increment

                         Use the value provided in [LFINC] instead of the value calculated by Hardware.

*/
#define PRCM_AON_LFINCOVR_OV                                         0x80000000U
#define PRCM_AON_LFINCOVR_OV_M                                       0x80000000U
#define PRCM_AON_LFINCOVR_OV_S                                       31U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LFQUALCTL
    Offset name:         PRCM_AON_O_LFQUALCTL
    Relative address:    0x2084
    Description:         Low frequency clock qualification control
    Default Value:       0x00000020

        Field:           CONSEC
        From..to bits:   0...7
        DefaultValue:    0x20
        Access type:     read-write
        Description:     Number of consecutive times the LFCLK period error has to be
                         smaller than [MAXERR] to be considered "good".
                         Setting this value to 0 will bypass clock qualification,
                         and the "good" indicator will always be 1.

*/
#define PRCM_AON_LFQUALCTL_CONSEC_W                                  8U
#define PRCM_AON_LFQUALCTL_CONSEC_M                                  0x000000FFU
#define PRCM_AON_LFQUALCTL_CONSEC_S                                  0U
/*

        Field:           MAXERR
        From..to bits:   8...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Maximum LFCLK period error.

                         Value given in microseconds, 3 integer bits + 3 fractional bits.

*/
#define PRCM_AON_LFQUALCTL_MAXERR_W                                  6U
#define PRCM_AON_LFQUALCTL_MAXERR_M                                  0x00003F00U
#define PRCM_AON_LFQUALCTL_MAXERR_S                                  8U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LFINCCTLI
    Offset name:         PRCM_AON_O_LFINCCTLI
    Relative address:    0x2088
    Description:         Low frequency time increment value
    Default Value:       0x001E8480

        Field:           INT
        From..to bits:   0...21
        DefaultValue:    0x1E8480
        Access type:     read-write
        Description:     Increment override value

                         write opt

                         SW and HW can write this value

                         Integral part of the LFINC filter.

                         This value is updated by Hardware to reflect the current state of the filter.
                         It can also be written to change the current state.

*/
#define PRCM_AON_LFINCCTLI_INT_W                                     22U
#define PRCM_AON_LFINCCTLI_INT_M                                     0x003FFFFFU
#define PRCM_AON_LFINCCTLI_INT_S                                     0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SCLKCNT
    Offset name:         PRCM_AON_O_SCLKCNT
    Relative address:    0x208C
    Description:         SLOW CLK COUNT
    Default Value:       0x00000000

        Field:           DET
        From..to bits:   0...14
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FAST CLK DETECTION COUNTER VALUE

                         Counter results for 4 slow clock
                         freq        lower 	upper
                         (MHz)    (dec)          (dec)
                         10          1190          1503
                         26          3094          3908
                         40   	      4760          6012
                         52          6188          7815

*/
#define PRCM_AON_SCLKCNT_DET_W                                       15U
#define PRCM_AON_SCLKCNT_DET_M                                       0x00007FFFU
#define PRCM_AON_SCLKCNT_DET_S                                       0U
/*

        Field:           PERVAL
        From..to bits:   16...22
        DefaultValue:    0x0
        Access type:     read-only
        Description:     PERIOD VALUE

                         slow CLK current value.
                         bounds are 0 to slow_clk_counter_period

*/
#define PRCM_AON_SCLKCNT_PERVAL_W                                    7U
#define PRCM_AON_SCLKCNT_PERVAL_M                                    0x007F0000U
#define PRCM_AON_SCLKCNT_PERVAL_S                                    16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SCLKCNTCTL
    Offset name:         PRCM_AON_O_SCLKCNTCTL
    Relative address:    0x2090
    Description:         SLOW CLOCK COUNTER CONTROL
    Default Value:       0x0000000C

        Field:           MODE
        From..to bits:   0...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MODE

                         Determine the Slow clock counter mode-
                         0x3 - Reserved
                         0x2 - Periodic
                         0x1 - One Shot
                         0x0 - Disable

*/
#define PRCM_AON_SCLKCNTCTL_MODE_W                                   2U
#define PRCM_AON_SCLKCNTCTL_MODE_M                                   0x00000003U
#define PRCM_AON_SCLKCNTCTL_MODE_S                                   0U
/*

        Field:           PER
        From..to bits:   2...8
        DefaultValue:    0x3
        Access type:     read-write
        Description:     PERIOD

                         Determine the Slow clock counter period (Slow Clock cycles), 1 - 128.
                         '0' - 1 CLK cycle
                         '1' - 2 CLK cycles
                         '2' - 3 CLK cycles
                         ...
                         '127' - 128 CLK cycles

*/
#define PRCM_AON_SCLKCNTCTL_PER_W                                    7U
#define PRCM_AON_SCLKCNTCTL_PER_M                                    0x000001FCU
#define PRCM_AON_SCLKCNTCTL_PER_S                                    2U
/*

        Field:           RESULT
        From..to bits:   9...23
        DefaultValue:    0x0
        Access type:     read-only
        Description:     RESULT

                         Slow Clock counter result

*/
#define PRCM_AON_SCLKCNTCTL_RESULT_W                                 15U
#define PRCM_AON_SCLKCNTCTL_RESULT_M                                 0x00FFFE00U
#define PRCM_AON_SCLKCNTCTL_RESULT_S                                 9U
/*

        Field:           RESULTVAL
        From..to bits:   24...24
        DefaultValue:    0x0
        Access type:     read-only
        Description:     RESULT VALID

                         read clear pulse

                         Determine whether the measurement is in progress or done:
                         0x0 - In progress (Relevant in one shot only)
                         0x1 - Done (when finish measurement and result ready)

*/
#define PRCM_AON_SCLKCNTCTL_RESULTVAL                                0x01000000U
#define PRCM_AON_SCLKCNTCTL_RESULTVAL_M                              0x01000000U
#define PRCM_AON_SCLKCNTCTL_RESULTVAL_S                              24U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SCLKCNTSTRT
    Offset name:         PRCM_AON_O_SCLKCNTSTRT
    Relative address:    0x2094
    Description:         SLOW CLK COUNT START KICK
    Default Value:       0x00000000

        Field:           EN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     write-only
        Description:     ENABLE

                         write clear

                         start the FREQUENCY DETECTION.
                         MEM_SLOW_CLK_COUNTER_MODE should be set prior to the start indication

*/
#define PRCM_AON_SCLKCNTSTRT_EN                                      0x00000001U
#define PRCM_AON_SCLKCNTSTRT_EN_M                                    0x00000001U
#define PRCM_AON_SCLKCNTSTRT_EN_S                                    0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SCLKCTL
    Offset name:         PRCM_AON_O_SCLKCTL
    Relative address:    0x2098
    Description:         SLOW CLK CONTROL
    Default Value:       0x00000000

        Field:           M0CSEL
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     M0C GLITCH MUX SELECTOR

                         0 - select LFOSC
                         1 - select EXTERNAL

                         if SOP is DOA
                         0 - select EXTERNAL
                         1 - select LFOSC


*/
#define PRCM_AON_SCLKCTL_M0CSEL                                      0x00000001U
#define PRCM_AON_SCLKCTL_M0CSEL_M                                    0x00000001U
#define PRCM_AON_SCLKCTL_M0CSEL_S                                    0U
/*

        Field:           M0DSEL
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     M0D GLITCH MUX SELECTOR

                         0 - select HIB LFOSC
                         1 - select MFCLK DIV8

                         if SOP is DOA
                         0 - select MFCLK DIV8
                         1 - select HIB LFOSC


*/
#define PRCM_AON_SCLKCTL_M0DSEL                                      0x00000002U
#define PRCM_AON_SCLKCTL_M0DSEL_M                                    0x00000002U
#define PRCM_AON_SCLKCTL_M0DSEL_S                                    1U
/*

        Field:           P32CLKSEL
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PLL CLOCK SELECTOR

                         '0' - LFCLK (real tick should be selected)
                         '1' - PLL32 CLK (fake tick should be selected)

*/
#define PRCM_AON_SCLKCTL_P32CLKSEL                                   0x00000004U
#define PRCM_AON_SCLKCTL_P32CLKSEL_M                                 0x00000004U
#define PRCM_AON_SCLKCTL_P32CLKSEL_S                                 2U
/*

        Field:           EXTCLKGOOD
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     EXTERNAL CLK GOOD

                         '1' - means 5 edges detected of LFXT/EXT/XTAL

*/
#define PRCM_AON_SCLKCTL_EXTCLKGOOD                                  0x00000008U
#define PRCM_AON_SCLKCTL_EXTCLKGOOD_M                                0x00000008U
#define PRCM_AON_SCLKCTL_EXTCLKGOOD_S                                3U
/*

        Field:           ESET0PROT0
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     EXTERNAL CLK SET ZERO PROTECTION (AND)
                         should be set before MEM_EXT_SET_ZERO_PROT_1
                         '1' - in order to use ext clock Ylv
                         '0' - gate external Ylv clock

*/
#define PRCM_AON_SCLKCTL_ESET0PROT0                                  0x00000010U
#define PRCM_AON_SCLKCTL_ESET0PROT0_M                                0x00000010U
#define PRCM_AON_SCLKCTL_ESET0PROT0_S                                4U
/*

        Field:           ESET0PROT1
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     EXTERNAL CLK SET ZERO PROTECTION (ICG)
                         should be set after MEM_EXT_SET_ZERO_PROT_0
                         '1' - in order to use ext clock Ylv
                         '0' - gate external Ylv clock

*/
#define PRCM_AON_SCLKCTL_ESET0PROT1                                  0x00000020U
#define PRCM_AON_SCLKCTL_ESET0PROT1_M                                0x00000020U
#define PRCM_AON_SCLKCTL_ESET0PROT1_S                                5U


/*-----------------------------------REGISTER------------------------------------
    Register name:       STA
    Offset name:         PRCM_AON_O_STA
    Relative address:    0x209C
    Description:         PRCM STATUS
    Default Value:       0x00000000

        Field:           FCLKDETFAIL
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FAST CLK DETECTIOn FAILED

                         '1' - FREF detection failed

*/
#define PRCM_AON_STA_FCLKDETFAIL                                     0x00000001U
#define PRCM_AON_STA_FCLKDETFAIL_M                                   0x00000001U
#define PRCM_AON_STA_FCLKDETFAIL_S                                   0U
/*

        Field:           XTALMOD
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-only
        Description:     XTAL MODE

                         '1' - XTAL mode
                         '0' - TCXO External mode

*/
#define PRCM_AON_STA_XTALMOD                                         0x00000002U
#define PRCM_AON_STA_XTALMOD_M                                       0x00000002U
#define PRCM_AON_STA_XTALMOD_S                                       1U


/*-----------------------------------REGISTER------------------------------------
    Register name:       INTERUPT
    Offset name:         PRCM_AON_O_INTERUPT
    Relative address:    0x20A0
    Description:         [0]- indication at slow CLK calibration for one shot mode.
                        [1] - lfinc_updated
                        [2] - lfinc_gearing_restart
                        [3] - lfclk_oor
                        [4] - lfclk_loss
                        [5] - NU
                        [6] - NU
                        [7] - NU
    Default Value:       0x00000000

        Field:           IRQSTARAW
        From..to bits:   0...7
        DefaultValue:    0x0
        Access type:     read-only
        Description:     PRCM IRQ Clear indication and raw status

                         read clear

*/
#define PRCM_AON_INTERUPT_IRQSTARAW_W                                8U
#define PRCM_AON_INTERUPT_IRQSTARAW_M                                0x000000FFU
#define PRCM_AON_INTERUPT_IRQSTARAW_S                                0U
/*

        Field:           IRQBM
        From..to bits:   8...15
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PRCM IRQ mask option

*/
#define PRCM_AON_INTERUPT_IRQBM_W                                    8U
#define PRCM_AON_INTERUPT_IRQBM_M                                    0x0000FF00U
#define PRCM_AON_INTERUPT_IRQBM_S                                    8U
/*

        Field:           IRQSTABM
        From..to bits:   16...23
        DefaultValue:    0x0
        Access type:     read-only
        Description:     IRQs indication after Mask

*/
#define PRCM_AON_INTERUPT_IRQSTABM_W                                 8U
#define PRCM_AON_INTERUPT_IRQSTABM_M                                 0x00FF0000U
#define PRCM_AON_INTERUPT_IRQSTABM_S                                 16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HPRCMSHAR
    Offset name:         PRCM_AON_O_HPRCMSHAR
    Relative address:    0x20A4
    Description:         HOST PRCM SHARED

                        override values for PRCM SHARED Modules
    Default Value:       0x00000000

        Field:           PMSREQOV
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PMS REQUEST OVERRIDE

                         '1' - keeps awake at sleep state
                         '0' - regular operation

*/
#define PRCM_AON_HPRCMSHAR_PMSREQOV                                  0x00000001U
#define PRCM_AON_HPRCMSHAR_PMSREQOV_M                                0x00000001U
#define PRCM_AON_HPRCMSHAR_PMSREQOV_S                                0U
/*

        Field:           FREFREQOV
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FREF REQUEST OVERRIDE

                         '1' - keeps awake at sleep state
                         '0' - regular operation

*/
#define PRCM_AON_HPRCMSHAR_FREFREQOV                                 0x00000002U
#define PRCM_AON_HPRCMSHAR_FREFREQOV_M                               0x00000002U
#define PRCM_AON_HPRCMSHAR_FREFREQOV_S                               1U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CRSLPIND
    Offset name:         PRCM_AON_O_CRSLPIND
    Relative address:    0x20A8
    Description:         CORE SLEEP INDICATION
    Default Value:       0x00000000

        Field:           CTLSTAT
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CONTROL STATE

                         '1' - CORE is SLEEP
                         '0' - CORE is in ACTIVE or gets into ACTIVE

*/
#define PRCM_AON_CRSLPIND_CTLSTAT                                    0x00000001U
#define PRCM_AON_CRSLPIND_CTLSTAT_M                                  0x00000001U
#define PRCM_AON_CRSLPIND_CTLSTAT_S                                  0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HSLPIND
    Offset name:         PRCM_AON_O_HSLPIND
    Relative address:    0x20AC
    Description:         HOST SLEEP INDICATION
    Default Value:       0x00000000

        Field:           CTLSTAT
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CONTROL STATE

                         '1' - HOST is SLEEP
                         '0' - HOST is in ACTIVE or gets into ACTIVE

*/
#define PRCM_AON_HSLPIND_CTLSTAT                                     0x00000001U
#define PRCM_AON_HSLPIND_CTLSTAT_M                                   0x00000001U
#define PRCM_AON_HSLPIND_CTLSTAT_S                                   0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FNCLKMUXCTL
    Offset name:         PRCM_AON_O_FNCLKMUXCTL
    Relative address:    0x20B0
    Description:         PRCM functional selection towards FAST CLK DETECTION

                        '00000' - prcm_fast_clock
                        'xxx01' - ospr_hsm_tst_fro_clk_out
                        'xxx10' - src_clk_80
                        'xxx11' - clk_host_div2_clk
                        'xx100' - rf_pll_divided_clk
                        '01000' - soc_40_clk
                        '10000' - hib_lfxt_clk
                        '11000' - hib_lfosc_shaped
    Default Value:       0x00000000

        Field:           DBGCLKSEL
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Debug and Fast CLK detection selector

                         '000' - prcm_fast_clock.
                         'x01' - ospr_hsm_tst_fro_clk_out
                         'x10' - src_clk_80
                         'x11' - clk_host_div2_clk
                         '100' - rf_pll_divided_clk


*/
#define PRCM_AON_FNCLKMUXCTL_DBGCLKSEL_W                             3U
#define PRCM_AON_FNCLKMUXCTL_DBGCLKSEL_M                             0x00000007U
#define PRCM_AON_FNCLKMUXCTL_DBGCLKSEL_S                             0U
/*

        Field:           SEL
        From..to bits:   3...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Fast CLK detection selector
                         MEM_DBG_CLK_SEL should be set 3'b0 for this reg to take place

                         '00' - prcm_fast_clock.
                         '01' - soc_40_clk
                         '10' - hib_lfxt_clk
                         '11' - hib_lfosc_shaped

*/
#define PRCM_AON_FNCLKMUXCTL_SEL_W                                   2U
#define PRCM_AON_FNCLKMUXCTL_SEL_M                                   0x00000018U
#define PRCM_AON_FNCLKMUXCTL_SEL_S                                   3U


/*-----------------------------------REGISTER------------------------------------
    Register name:       RSTCTL
    Offset name:         PRCM_AON_O_RSTCTL
    Relative address:    0x20B4
    Description:         RESET CONTROL
    Default Value:       0x00000000

        Field:           SOCAON
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     write-only
        Description:     SOC AON

                         write clear

                         '1' - set reset

*/
#define PRCM_AON_RSTCTL_SOCAON                                       0x00000001U
#define PRCM_AON_RSTCTL_SOCAON_M                                     0x00000001U
#define PRCM_AON_RSTCTL_SOCAON_S                                     0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FSCFG
    Offset name:         PRCM_AON_O_FSCFG
    Relative address:    0x7000
    Description:         FUSE CONFIG

                        config efc ready
    Default Value:       0x00000002

        Field:           SELOVEFCRDY
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE EFC READY

                         '1' selects ov_efc_ready reg

*/
#define PRCM_AON_FSCFG_SELOVEFCRDY                                   0x00000001U
#define PRCM_AON_FSCFG_SELOVEFCRDY_M                                 0x00000001U
#define PRCM_AON_FSCFG_SELOVEFCRDY_S                                 0U
/*

        Field:           OVEFCRDY
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     OVERRIDE EFC READY VALUE

*/
#define PRCM_AON_FSCFG_OVEFCRDY                                      0x00000002U
#define PRCM_AON_FSCFG_OVEFCRDY_M                                    0x00000002U
#define PRCM_AON_FSCFG_OVEFCRDY_S                                    1U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SOP
    Offset name:         PRCM_AON_O_SOP
    Relative address:    0x7004
    Description:         SOP
    Default Value:       0x00000000

        Field:           SOPSTA
        From..to bits:   0...1
        DefaultValue:    0x0
        Access type:     read-only
        Description:     SOP status output from POL sequencer

*/
#define PRCM_AON_SOP_SOPSTA_W                                        2U
#define PRCM_AON_SOP_SOPSTA_M                                        0x00000003U
#define PRCM_AON_SOP_SOPSTA_S                                        0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PRCMRAWFS0
    Offset name:         PRCM_AON_O_PRCMRAWFS0
    Relative address:    0x7008
    Description:         PRCM RAW FUSE 0

                        fuse line 5
    Default Value:       0x00000000

        Field:           DEVX
        From..to bits:   0...11
        DefaultValue:    0x0
        Access type:     read-only
        Description:     DEVX

*/
#define PRCM_AON_PRCMRAWFS0_DEVX_W                                   12U
#define PRCM_AON_PRCMRAWFS0_DEVX_M                                   0x00000FFFU
#define PRCM_AON_PRCMRAWFS0_DEVX_S                                   0U
/*

        Field:           DEVY
        From..to bits:   12...23
        DefaultValue:    0x0
        Access type:     read-only
        Description:     DEVY

*/
#define PRCM_AON_PRCMRAWFS0_DEVY_W                                   12U
#define PRCM_AON_PRCMRAWFS0_DEVY_M                                   0x00FFF000U
#define PRCM_AON_PRCMRAWFS0_DEVY_S                                   12U
/*

        Field:           DEVWAF
        From..to bits:   24...29
        DefaultValue:    0x0
        Access type:     read-only
        Description:     DEVWAF

*/
#define PRCM_AON_PRCMRAWFS0_DEVWAF_W                                 6U
#define PRCM_AON_PRCMRAWFS0_DEVWAF_M                                 0x3F000000U
#define PRCM_AON_PRCMRAWFS0_DEVWAF_S                                 24U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PRCMRAWFS1
    Offset name:         PRCM_AON_O_PRCMRAWFS1
    Relative address:    0x700C
    Description:         PRCM RAW FUSE 1

                        fuse line 6
    Default Value:       0x00000000

        Field:           DEVLOT
        From..to bits:   0...23
        DefaultValue:    0x0
        Access type:     read-only
        Description:     DEVLOT

*/
#define PRCM_AON_PRCMRAWFS1_DEVLOT_W                                 24U
#define PRCM_AON_PRCMRAWFS1_DEVLOT_M                                 0x00FFFFFFU
#define PRCM_AON_PRCMRAWFS1_DEVLOT_S                                 0U
/*

        Field:           DEVFAB
        From..to bits:   24...28
        DefaultValue:    0x0
        Access type:     read-only
        Description:     DEVFAB

*/
#define PRCM_AON_PRCMRAWFS1_DEVFAB_W                                 5U
#define PRCM_AON_PRCMRAWFS1_DEVFAB_M                                 0x1F000000U
#define PRCM_AON_PRCMRAWFS1_DEVFAB_S                                 24U
/*

        Field:           DEVFABBE
        From..to bits:   29...31
        DefaultValue:    0x0
        Access type:     read-only
        Description:     DEVFABBE

*/
#define PRCM_AON_PRCMRAWFS1_DEVFABBE_W                               3U
#define PRCM_AON_PRCMRAWFS1_DEVFABBE_M                               0xE0000000U
#define PRCM_AON_PRCMRAWFS1_DEVFABBE_S                               29U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PRCMRAWFS2
    Offset name:         PRCM_AON_O_PRCMRAWFS2
    Relative address:    0x7010
    Description:         PRCM RAW FUSE 2

                        fuse line 7
    Default Value:       0x00000000

        Field:           BGSLOPT1
        From..to bits:   0...5
        DefaultValue:    0x0
        Access type:     read-only
        Description:     BAND GAP SLOP TRIM

*/
#define PRCM_AON_PRCMRAWFS2_BGSLOPT1_W                               6U
#define PRCM_AON_PRCMRAWFS2_BGSLOPT1_M                               0x0000003FU
#define PRCM_AON_PRCMRAWFS2_BGSLOPT1_S                               0U
/*

        Field:           BGMAG1
        From..to bits:   6...11
        DefaultValue:    0x0
        Access type:     read-only
        Description:     BAND GAP MAGNITUDE TRIM

*/
#define PRCM_AON_PRCMRAWFS2_BGMAG1_W                                 6U
#define PRCM_AON_PRCMRAWFS2_BGMAG1_M                                 0x00000FC0U
#define PRCM_AON_PRCMRAWFS2_BGMAG1_S                                 6U
/*

        Field:           V2IRTRIM1
        From..to bits:   12...16
        DefaultValue:    0x0
        Access type:     read-only
        Description:     V2I RTRIM

*/
#define PRCM_AON_PRCMRAWFS2_V2IRTRIM1_W                              5U
#define PRCM_AON_PRCMRAWFS2_V2IRTRIM1_M                              0x0001F000U
#define PRCM_AON_PRCMRAWFS2_V2IRTRIM1_S                              12U
/*

        Field:           VREFDIGKA1
        From..to bits:   17...20
        DefaultValue:    0x0
        Access type:     read-only
        Description:     VOLTAGE REFERENCE FOR DIGITAL KEEP ALIVE

*/
#define PRCM_AON_PRCMRAWFS2_VREFDIGKA1_W                             4U
#define PRCM_AON_PRCMRAWFS2_VREFDIGKA1_M                             0x001E0000U
#define PRCM_AON_PRCMRAWFS2_VREFDIGKA1_S                             17U
/*

        Field:           VREFSRAMKA1
        From..to bits:   21...25
        DefaultValue:    0x0
        Access type:     read-only
        Description:     VOLTAGE REFERENCE FOR SRAM KEEP ALIVE

*/
#define PRCM_AON_PRCMRAWFS2_VREFSRAMKA1_W                            5U
#define PRCM_AON_PRCMRAWFS2_VREFSRAMKA1_M                            0x03E00000U
#define PRCM_AON_PRCMRAWFS2_VREFSRAMKA1_S                            21U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PRCMRAWFS3
    Offset name:         PRCM_AON_O_PRCMRAWFS3
    Relative address:    0x7014
    Description:         PRCM RAW FUSE 3

                        fuse line 8
    Default Value:       0x00000000

        Field:           DEVDESREV
        From..to bits:   0...4
        DefaultValue:    0x0
        Access type:     read-only
        Description:     DEVDesREV

*/
#define PRCM_AON_PRCMRAWFS3_DEVDESREV_W                              5U
#define PRCM_AON_PRCMRAWFS3_DEVDESREV_M                              0x0000001FU
#define PRCM_AON_PRCMRAWFS3_DEVDESREV_S                              0U
/*

        Field:           MEMREPAIR
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-only
        Description:     memrepair

*/
#define PRCM_AON_PRCMRAWFS3_MEMREPAIR                                0x00000020U
#define PRCM_AON_PRCMRAWFS3_MEMREPAIR_M                              0x00000020U
#define PRCM_AON_PRCMRAWFS3_MEMREPAIR_S                              5U
/*

        Field:           MKDASHDEFINED
        From..to bits:   6...16
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Make-defined

*/
#define PRCM_AON_PRCMRAWFS3_MKDASHDEFINED_W                          11U
#define PRCM_AON_PRCMRAWFS3_MKDASHDEFINED_M                          0x0001FFC0U
#define PRCM_AON_PRCMRAWFS3_MKDASHDEFINED_S                          6U
/*

        Field:           CHECKSUM
        From..to bits:   17...30
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Checksum_TI_ DIEID_FUSE_DATA_5_6_8

*/
#define PRCM_AON_PRCMRAWFS3_CHECKSUM_W                               14U
#define PRCM_AON_PRCMRAWFS3_CHECKSUM_M                               0x7FFE0000U
#define PRCM_AON_PRCMRAWFS3_CHECKSUM_S                               17U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PRCMRAWFS4
    Offset name:         PRCM_AON_O_PRCMRAWFS4
    Relative address:    0x7018
    Description:         PRCM RAW FUSE 4

                        fuse line 9
    Default Value:       0x00000000

        Field:           VDDMBOR1
        From..to bits:   0...4
        DefaultValue:    0x0
        Access type:     read-only
        Description:     VDDMAIN BOR TRIM

                         BOR trim value for VDDMAIN OR trim value for 3.3V

*/
#define PRCM_AON_PRCMRAWFS4_VDDMBOR1_W                               5U
#define PRCM_AON_PRCMRAWFS4_VDDMBOR1_M                               0x0000001FU
#define PRCM_AON_PRCMRAWFS4_VDDMBOR1_S                               0U
/*

        Field:           VIOBOR1
        From..to bits:   5...9
        DefaultValue:    0x0
        Access type:     read-only
        Description:     VIO BOR TRIM

                         BOR trim value for VIO OR trim value for 1.8V

*/
#define PRCM_AON_PRCMRAWFS4_VIOBOR1_W                                5U
#define PRCM_AON_PRCMRAWFS4_VIOBOR1_M                                0x000003E0U
#define PRCM_AON_PRCMRAWFS4_VIOBOR1_S                                5U
/*

        Field:           VDDVIOBOREN1
        From..to bits:   10...12
        DefaultValue:    0x0
        Access type:     read-only
        Description:     VDDMAIN VIO BOR ENABLE

                         Brownout Enable/Disable:
                         0 - Disable
                         Other (1-7) - Enable
                         (When HW check these bits: if equal to '0' disable  othersise enable)

*/
#define PRCM_AON_PRCMRAWFS4_VDDVIOBOREN1_W                           3U
#define PRCM_AON_PRCMRAWFS4_VDDVIOBOREN1_M                           0x00001C00U
#define PRCM_AON_PRCMRAWFS4_VDDVIOBOREN1_S                           10U
/*

        Field:           DLOUTPROG1
        From..to bits:   13...16
        DefaultValue:    0x0
        Access type:     read-only
        Description:     DIGITAL LDO OUTPUT PROGRAMMING



*/
#define PRCM_AON_PRCMRAWFS4_DLOUTPROG1_W                             4U
#define PRCM_AON_PRCMRAWFS4_DLOUTPROG1_M                             0x0001E000U
#define PRCM_AON_PRCMRAWFS4_DLOUTPROG1_S                             13U
/*

        Field:           LFORES1
        From..to bits:   17...25
        DefaultValue:    0x0
        Access type:     read-only
        Description:     LFOSC RESISTOR TRIM

*/
#define PRCM_AON_PRCMRAWFS4_LFORES1_W                                9U
#define PRCM_AON_PRCMRAWFS4_LFORES1_M                                0x03FE0000U
#define PRCM_AON_PRCMRAWFS4_LFORES1_S                                17U
/*

        Field:           VREFLFO1
        From..to bits:   26...28
        DefaultValue:    0x0
        Access type:     read-only
        Description:     VOLTAGE REFERENCE LFOSC

*/
#define PRCM_AON_PRCMRAWFS4_VREFLFO1_W                               3U
#define PRCM_AON_PRCMRAWFS4_VREFLFO1_M                               0x1C000000U
#define PRCM_AON_PRCMRAWFS4_VREFLFO1_S                               26U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PRCMRAWFS5
    Offset name:         PRCM_AON_O_PRCMRAWFS5
    Relative address:    0x701C
    Description:         PRCM RAW FUSE 5

                        fuse line 10
    Default Value:       0x00000000

        Field:           RFNWELL
        From..to bits:   0...4
        DefaultValue:    0x0
        Access type:     read-only
        Description:     RF NWELL EFUSE

                         Will be used to calculate during production the PMREF_V2I_RTRIM - Reference current to the RFCIO RX/TX modules
                         (Can be part of OCP\, Not used in cold boot)

*/
#define PRCM_AON_PRCMRAWFS5_RFNWELL_W                                5U
#define PRCM_AON_PRCMRAWFS5_RFNWELL_M                                0x0000001FU
#define PRCM_AON_PRCMRAWFS5_RFNWELL_S                                0U
/*

        Field:           CRNMOSRFCODP
        From..to bits:   9...12
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CORE NMOS RFCIO ODP

*/
#define PRCM_AON_PRCMRAWFS5_CRNMOSRFCODP_W                           4U
#define PRCM_AON_PRCMRAWFS5_CRNMOSRFCODP_M                           0x00001E00U
#define PRCM_AON_PRCMRAWFS5_CRNMOSRFCODP_S                           9U
/*

        Field:           AFNMOSRFCODP
        From..to bits:   13...16
        DefaultValue:    0x0
        Access type:     read-only
        Description:     AF NMOS RFCIO ODP

*/
#define PRCM_AON_PRCMRAWFS5_AFNMOSRFCODP_W                           4U
#define PRCM_AON_PRCMRAWFS5_AFNMOSRFCODP_M                           0x0001E000U
#define PRCM_AON_PRCMRAWFS5_AFNMOSRFCODP_S                           13U
/*

        Field:           CRPMOSRFCODP
        From..to bits:   17...20
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CORE PMOS RFCIO ODP

*/
#define PRCM_AON_PRCMRAWFS5_CRPMOSRFCODP_W                           4U
#define PRCM_AON_PRCMRAWFS5_CRPMOSRFCODP_M                           0x001E0000U
#define PRCM_AON_PRCMRAWFS5_CRPMOSRFCODP_S                           17U
/*

        Field:           AFPMOSRFCODP
        From..to bits:   21...24
        DefaultValue:    0x0
        Access type:     read-only
        Description:     AF PMOS RFCIO ODP

*/
#define PRCM_AON_PRCMRAWFS5_AFPMOSRFCODP_W                           4U
#define PRCM_AON_PRCMRAWFS5_AFPMOSRFCODP_M                           0x01E00000U
#define PRCM_AON_PRCMRAWFS5_AFPMOSRFCODP_S                           21U
/*

        Field:           PALDOMONHADC
        From..to bits:   25...29
        DefaultValue:    0x0
        Access type:     read-only
        Description:     PA LDO IN MONITOR HOST ADC

                         Battery Sensor Trimming - for Host ADC Vbat sensing

*/
#define PRCM_AON_PRCMRAWFS5_PALDOMONHADC_W                           5U
#define PRCM_AON_PRCMRAWFS5_PALDOMONHADC_M                           0x3E000000U
#define PRCM_AON_PRCMRAWFS5_PALDOMONHADC_S                           25U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PRCMRAWFS6
    Offset name:         PRCM_AON_O_PRCMRAWFS6
    Relative address:    0x7020
    Description:         PRCM RAW FUSE 6

                        fuse line 11
    Default Value:       0x00000000

        Field:           CLKMRTRIM
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CLKM RTRIM

                         This field is calculated base on the 'RF_NWELL_Efuse ' trimming results
                         (CKM_SLICER_REG0<4:0>)

*/
#define PRCM_AON_PRCMRAWFS6_CLKMRTRIM_W                              3U
#define PRCM_AON_PRCMRAWFS6_CLKMRTRIM_M                              0x00000007U
#define PRCM_AON_PRCMRAWFS6_CLKMRTRIM_S                              0U
/*

        Field:           XTITRIMCTRL
        From..to bits:   3...7
        DefaultValue:    0x0
        Access type:     read-only
        Description:     XTAL ITRIM control (CKM_OSC_REG0<6:1>)

*/
#define PRCM_AON_PRCMRAWFS6_XTITRIMCTRL_W                            5U
#define PRCM_AON_PRCMRAWFS6_XTITRIMCTRL_M                            0x000000F8U
#define PRCM_AON_PRCMRAWFS6_XTITRIMCTRL_S                            3U
/*

        Field:           SLITRIMCTRL
        From..to bits:   8...10
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Slicer ITRIM Control (CKM_SLICER_REG0<7:5>)

*/
#define PRCM_AON_PRCMRAWFS6_SLITRIMCTRL_W                            3U
#define PRCM_AON_PRCMRAWFS6_SLITRIMCTRL_M                            0x00000700U
#define PRCM_AON_PRCMRAWFS6_SLITRIMCTRL_S                            8U
/*

        Field:           PALDOMONRXADC
        From..to bits:   11...15
        DefaultValue:    0x0
        Access type:     read-only
        Description:     PA LDO IN MONITOR RX ADC

                         PA LDO In ('Battery') Sensor Trimming for 3V

*/
#define PRCM_AON_PRCMRAWFS6_PALDOMONRXADC_W                          5U
#define PRCM_AON_PRCMRAWFS6_PALDOMONRXADC_M                          0x0000F800U
#define PRCM_AON_PRCMRAWFS6_PALDOMONRXADC_S                          11U
/*

        Field:           COREPMOS
        From..to bits:   16...18
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CORE PMOS SOC ODP

*/
#define PRCM_AON_PRCMRAWFS6_COREPMOS_W                               3U
#define PRCM_AON_PRCMRAWFS6_COREPMOS_M                               0x00070000U
#define PRCM_AON_PRCMRAWFS6_COREPMOS_S                               16U
/*

        Field:           CORENMOS
        From..to bits:   19...21
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CORE NMOS SOC ODP

*/
#define PRCM_AON_PRCMRAWFS6_CORENMOS_W                               3U
#define PRCM_AON_PRCMRAWFS6_CORENMOS_M                               0x00380000U
#define PRCM_AON_PRCMRAWFS6_CORENMOS_S                               19U
/*

        Field:           IOPMOS
        From..to bits:   22...24
        DefaultValue:    0x0
        Access type:     read-only
        Description:     IO PMOS

*/
#define PRCM_AON_PRCMRAWFS6_IOPMOS_W                                 3U
#define PRCM_AON_PRCMRAWFS6_IOPMOS_M                                 0x01C00000U
#define PRCM_AON_PRCMRAWFS6_IOPMOS_S                                 22U
/*

        Field:           IONMOS
        From..to bits:   25...27
        DefaultValue:    0x0
        Access type:     read-only
        Description:     IO NMOS

*/
#define PRCM_AON_PRCMRAWFS6_IONMOS_W                                 3U
#define PRCM_AON_PRCMRAWFS6_IONMOS_M                                 0x0E000000U
#define PRCM_AON_PRCMRAWFS6_IONMOS_S                                 25U
/*

        Field:           SOCPROCES
        From..to bits:   28...29
        DefaultValue:    0x0
        Access type:     read-only
        Description:     SOC PROCESS

                         The value is calculated based on Core PMOS/NMOS (SoC ODP)
                         2b'00 - Nominal
                         2b'01 - Weak
                         2b'10 - Strong

*/
#define PRCM_AON_PRCMRAWFS6_SOCPROCES_W                              2U
#define PRCM_AON_PRCMRAWFS6_SOCPROCES_M                              0x30000000U
#define PRCM_AON_PRCMRAWFS6_SOCPROCES_S                              28U


/*-----------------------------------REGISTER------------------------------------
    Register name:       BORVDDMAIN
    Offset name:         PRCM_AON_O_BORVDDMAIN
    Relative address:    0x702C
    Description:         BOR VDDMAIN
    Default Value:       0x00000002

        Field:           SOVMBOREN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VDDMAIN BOR ENABLE

                         '1' - select OV value
                         '0' - select fuse value

*/
#define PRCM_AON_BORVDDMAIN_SOVMBOREN                                0x00000001U
#define PRCM_AON_BORVDDMAIN_SOVMBOREN_M                              0x00000001U
#define PRCM_AON_BORVDDMAIN_SOVMBOREN_S                              0U
/*

        Field:           OVMBOREN
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     OVERRIDE VDDMAIN BOR ENABLE

                         '1' - enables BOR

*/
#define PRCM_AON_BORVDDMAIN_OVMBOREN                                 0x00000002U
#define PRCM_AON_BORVDDMAIN_OVMBOREN_M                               0x00000002U
#define PRCM_AON_BORVDDMAIN_OVMBOREN_S                               1U
/*

        Field:           FSBOREN
        From..to bits:   2...4
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE BOR ENABLE

                         fuse value

*/
#define PRCM_AON_BORVDDMAIN_FSBOREN_W                                3U
#define PRCM_AON_BORVDDMAIN_FSBOREN_M                                0x0000001CU
#define PRCM_AON_BORVDDMAIN_FSBOREN_S                                2U
/*

        Field:           SOVMBORLP
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECTOR OVERRIDE VDDMAIN BOR LOW POWER

                         '1' - use OV value
                         '0' - use FSM value

*/
#define PRCM_AON_BORVDDMAIN_SOVMBORLP                                0x00000020U
#define PRCM_AON_BORVDDMAIN_SOVMBORLP_M                              0x00000020U
#define PRCM_AON_BORVDDMAIN_SOVMBORLP_S                              5U
/*

        Field:           OVMBORLP
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE VDDMAIN BOR LOW POWER

*/
#define PRCM_AON_BORVDDMAIN_OVMBORLP                                 0x00000040U
#define PRCM_AON_BORVDDMAIN_OVMBORLP_M                               0x00000040U
#define PRCM_AON_BORVDDMAIN_OVMBORLP_S                               6U
/*

        Field:           FSMBORLP
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FSM BOR Low Power status

*/
#define PRCM_AON_BORVDDMAIN_FSMBORLP                                 0x00000080U
#define PRCM_AON_BORVDDMAIN_FSMBORLP_M                               0x00000080U
#define PRCM_AON_BORVDDMAIN_FSMBORLP_S                               7U
/*

        Field:           SOVMBORTRIM
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VDDMAIN BOR TRIM

                         '1' - use override value
                         '0' - regular opertion

*/
#define PRCM_AON_BORVDDMAIN_SOVMBORTRIM                              0x00000100U
#define PRCM_AON_BORVDDMAIN_SOVMBORTRIM_M                            0x00000100U
#define PRCM_AON_BORVDDMAIN_SOVMBORTRIM_S                            8U
/*

        Field:           OVMBORTRIM
        From..to bits:   9...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE VDDMAIN BOR TRIM

*/
#define PRCM_AON_BORVDDMAIN_OVMBORTRIM_W                             5U
#define PRCM_AON_BORVDDMAIN_OVMBORTRIM_M                             0x00003E00U
#define PRCM_AON_BORVDDMAIN_OVMBORTRIM_S                             9U
/*

        Field:           FVMBORTRIM
        From..to bits:   14...18
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE VDDMAIN BOR TRIM

*/
#define PRCM_AON_BORVDDMAIN_FVMBORTRIM_W                             5U
#define PRCM_AON_BORVDDMAIN_FVMBORTRIM_M                             0x0007C000U
#define PRCM_AON_BORVDDMAIN_FVMBORTRIM_S                             14U
/*

        Field:           SOVMBORMOD
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VDDMAIN BOR MODE


                         '0' - use fuse (default)
                         '1' - use override value

*/
#define PRCM_AON_BORVDDMAIN_SOVMBORMOD                               0x00080000U
#define PRCM_AON_BORVDDMAIN_SOVMBORMOD_M                             0x00080000U
#define PRCM_AON_BORVDDMAIN_SOVMBORMOD_S                             19U
/*

        Field:           OVMBORMOD
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     read-write
        Description:     VDDMAIN BOR MODE

                         Mode selection b/w 1.8V and 3.3V
                         '0' - 1.8V
                         '1' - 3.3V

*/
#define PRCM_AON_BORVDDMAIN_OVMBORMOD                                0x00100000U
#define PRCM_AON_BORVDDMAIN_OVMBORMOD_M                              0x00100000U
#define PRCM_AON_BORVDDMAIN_OVMBORMOD_S                              20U
/*

        Field:           FSVMBORMOD
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE VDDMAIN BOR MODE

*/
#define PRCM_AON_BORVDDMAIN_FSVMBORMOD                               0x00200000U
#define PRCM_AON_BORVDDMAIN_FSVMBORMOD_M                             0x00200000U
#define PRCM_AON_BORVDDMAIN_FSVMBORMOD_S                             21U
/*

        Field:           SOBORVMRM
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE BOR VDDMAIN RESET MASK

                         '1' - use OV value

*/
#define PRCM_AON_BORVDDMAIN_SOBORVMRM                                0x00400000U
#define PRCM_AON_BORVDDMAIN_SOBORVMRM_M                              0x00400000U
#define PRCM_AON_BORVDDMAIN_SOBORVMRM_S                              22U
/*

        Field:           OBORVMRM
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE BOR VDDMAIN RESET MASK

                         '1' - Mask
                         '0' - unmask

*/
#define PRCM_AON_BORVDDMAIN_OBORVMRM                                 0x00800000U
#define PRCM_AON_BORVDDMAIN_OBORVMRM_M                               0x00800000U
#define PRCM_AON_BORVDDMAIN_OBORVMRM_S                               23U


/*-----------------------------------REGISTER------------------------------------
    Register name:       BORVDDSF
    Offset name:         PRCM_AON_O_BORVDDSF
    Relative address:    0x7030
    Description:         BOR VDDSF
    Default Value:       0x00000002

        Field:           SOVSFBOREN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VDDSF BOR ENABLE

                         '1' - select OV value
                         '0' - select fuse value

*/
#define PRCM_AON_BORVDDSF_SOVSFBOREN                                 0x00000001U
#define PRCM_AON_BORVDDSF_SOVSFBOREN_M                               0x00000001U
#define PRCM_AON_BORVDDSF_SOVSFBOREN_S                               0U
/*

        Field:           OVSFBOREN
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     OVERRIDE VDDSF BOR ENABLE

                         '1' - enables BOR

*/
#define PRCM_AON_BORVDDSF_OVSFBOREN                                  0x00000002U
#define PRCM_AON_BORVDDSF_OVSFBOREN_M                                0x00000002U
#define PRCM_AON_BORVDDSF_OVSFBOREN_S                                1U
/*

        Field:           SOVSFBORLP
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECTOR OVERRIDE VDDSF BOR LOW POWER

                         '1' - use OV value
                         '0' - use FSM value

*/
#define PRCM_AON_BORVDDSF_SOVSFBORLP                                 0x00000008U
#define PRCM_AON_BORVDDSF_SOVSFBORLP_M                               0x00000008U
#define PRCM_AON_BORVDDSF_SOVSFBORLP_S                               3U
/*

        Field:           OVSFBORLP
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE VDDSF BOR LOW POWER

*/
#define PRCM_AON_BORVDDSF_OVSFBORLP                                  0x00000010U
#define PRCM_AON_BORVDDSF_OVSFBORLP_M                                0x00000010U
#define PRCM_AON_BORVDDSF_OVSFBORLP_S                                4U
/*

        Field:           SOVSFBORTRIM
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VDDSF BOR TRIM

                         '1' - use override value
                         '0' - regular opertion

*/
#define PRCM_AON_BORVDDSF_SOVSFBORTRIM                               0x00000020U
#define PRCM_AON_BORVDDSF_SOVSFBORTRIM_M                             0x00000020U
#define PRCM_AON_BORVDDSF_SOVSFBORTRIM_S                             5U
/*

        Field:           OVSFBORTRIM
        From..to bits:   6...10
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE VDDSF BOR TRIM

*/
#define PRCM_AON_BORVDDSF_OVSFBORTRIM_W                              5U
#define PRCM_AON_BORVDDSF_OVSFBORTRIM_M                              0x000007C0U
#define PRCM_AON_BORVDDSF_OVSFBORTRIM_S                              6U
/*

        Field:           FVSFBORTRIM
        From..to bits:   11...15
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE VDDSF BOR TRIM

*/
#define PRCM_AON_BORVDDSF_FVSFBORTRIM_W                              5U
#define PRCM_AON_BORVDDSF_FVSFBORTRIM_M                              0x0000F800U
#define PRCM_AON_BORVDDSF_FVSFBORTRIM_S                              11U
/*

        Field:           SOVSFBORMOD
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VDDSF BOR MODE

                         '0' - use fuse (default)
                         '1' - use override value

*/
#define PRCM_AON_BORVDDSF_SOVSFBORMOD                                0x00010000U
#define PRCM_AON_BORVDDSF_SOVSFBORMOD_M                              0x00010000U
#define PRCM_AON_BORVDDSF_SOVSFBORMOD_S                              16U
/*

        Field:           OVSFBORMOD
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE VDDSF BOR MODE

                         Mode selection b/w 1.8V and 3.3V
                         '0' - 1.8V
                         '1' - 3.3V

*/
#define PRCM_AON_BORVDDSF_OVSFBORMOD                                 0x00020000U
#define PRCM_AON_BORVDDSF_OVSFBORMOD_M                               0x00020000U
#define PRCM_AON_BORVDDSF_OVSFBORMOD_S                               17U
/*

        Field:           FSVSFBORMOD
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE VDDSF BOR MODE

*/
#define PRCM_AON_BORVDDSF_FSVSFBORMOD                                0x00040000U
#define PRCM_AON_BORVDDSF_FSVSFBORMOD_M                              0x00040000U
#define PRCM_AON_BORVDDSF_FSVSFBORMOD_S                              18U
/*

        Field:           OVDDSFBORIOSF
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE VDDSF BOR IO SF SELECT

                         Selects b/w VIO and VDDSF for BOR monitoring.
                         '0' - VIO selected (Default)
                         '1' - VDDSF selected.

*/
#define PRCM_AON_BORVDDSF_OVDDSFBORIOSF                              0x00080000U
#define PRCM_AON_BORVDDSF_OVDDSFBORIOSF_M                            0x00080000U
#define PRCM_AON_BORVDDSF_OVDDSFBORIOSF_S                            19U
/*

        Field:           SOVDDSFBORIOSF
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VDDSF BOR IO SF SELECT

                         '0' - use fuse value
                         '1' - use OV value

*/
#define PRCM_AON_BORVDDSF_SOVDDSFBORIOSF                             0x00100000U
#define PRCM_AON_BORVDDSF_SOVDDSFBORIOSF_M                           0x00100000U
#define PRCM_AON_BORVDDSF_SOVDDSFBORIOSF_S                           20U
/*

        Field:           FBORIOSF
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     read-write
        Description:     VDDSF BOR IO SF

                         Selects b/w VIO and VDDSF for BOR monitoring.

                         '0' - VIO select
                         '1' - VDDSF select.

*/
#define PRCM_AON_BORVDDSF_FBORIOSF                                   0x00200000U
#define PRCM_AON_BORVDDSF_FBORIOSF_M                                 0x00200000U
#define PRCM_AON_BORVDDSF_FBORIOSF_S                                 21U
/*

        Field:           OBORVSFRM
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE BOR VDDSF RESET MASK

                         '1' - Mask
                         '0' - unmask

*/
#define PRCM_AON_BORVDDSF_OBORVSFRM                                  0x00400000U
#define PRCM_AON_BORVDDSF_OBORVSFRM_M                                0x00400000U
#define PRCM_AON_BORVDDSF_OBORVSFRM_S                                22U
/*

        Field:           SOBORVSFRM
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE BOR VDDSF RESET MASK

                         '1' - use OV value

*/
#define PRCM_AON_BORVDDSF_SOBORVSFRM                                 0x00800000U
#define PRCM_AON_BORVDDSF_SOBORVSFRM_M                               0x00800000U
#define PRCM_AON_BORVDDSF_SOBORVSFRM_S                               23U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PSCON
    Offset name:         PRCM_AON_O_PSCON
    Relative address:    0x7034
    Description:         PSCON DELAY CONTROL
    Default Value:       0x0080C30C

        Field:           DLYPONPGOOD
        From..to bits:   0...5
        DefaultValue:    0xC
        Access type:     read-write
        Description:     DELAY BETWEEN PON to PGOOD

                         0000:0.8us; 0001:1.6us; 0010:2.4us; 0011:3.2us;...;1001:8us;1111:12.8us

*/
#define PRCM_AON_PSCON_DLYPONPGOOD_W                                 6U
#define PRCM_AON_PSCON_DLYPONPGOOD_M                                 0x0000003FU
#define PRCM_AON_PSCON_DLYPONPGOOD_S                                 0U
/*

        Field:           DLYPGOODRETUP
        From..to bits:   6...11
        DefaultValue:    0xC
        Access type:     read-write
        Description:     DELAY BETWEEN PGOOD to RET UP

                         0000:0.8us; 0001:1.6us; 0010:2.4us; 0011:3.2us;...;1001:8us;1111:12.8us

*/
#define PRCM_AON_PSCON_DLYPGOODRETUP_W                               6U
#define PRCM_AON_PSCON_DLYPGOODRETUP_M                               0x00000FC0U
#define PRCM_AON_PSCON_DLYPGOODRETUP_S                               6U
/*

        Field:           DLYPPONGOODDN
        From..to bits:   12...17
        DefaultValue:    0xC
        Access type:     read-write
        Description:     DELAY BETWEEN PON PGOOD DOWN to SLEEP

                         '000' - 1 pscon clk
                         '001' - 2 pscon clk
                         '010' - 3 pscon clk
                         ...

*/
#define PRCM_AON_PSCON_DLYPPONGOODDN_W                               6U
#define PRCM_AON_PSCON_DLYPPONGOODDN_M                               0x0003F000U
#define PRCM_AON_PSCON_DLYPPONGOODDN_S                               12U
/*

        Field:           DLYAONAGOOD
        From..to bits:   18...20
        DefaultValue:    0x0
        Access type:     read-write
        Description:     DELAY BETWEEN AON to AGOOD

                         0000:0.8us; 0001:1.6us; 0010:2.4us; 0011:3.2us;...;1001:8us;1111:12.8us

*/
#define PRCM_AON_PSCON_DLYAONAGOOD_W                                 3U
#define PRCM_AON_PSCON_DLYAONAGOOD_M                                 0x001C0000U
#define PRCM_AON_PSCON_DLYAONAGOOD_S                                 18U
/*

        Field:           DLYRTAONGOOD
        From..to bits:   21...23
        DefaultValue:    0x4
        Access type:     read-write
        Description:     DELAY BETWEEn RTAOn to RTAGOOD

                         0000:0.8us; 0001:1.6us; 0010:3us; 0011:3.2us;...;1001:8us;1111:12.8us

*/
#define PRCM_AON_PSCON_DLYRTAONGOOD_W                                3U
#define PRCM_AON_PSCON_DLYRTAONGOOD_M                                0x00E00000U
#define PRCM_AON_PSCON_DLYRTAONGOOD_S                                21U
/*

        Field:           DLYPONPON
        From..to bits:   24...25
        DefaultValue:    0x0
        Access type:     read-write
        Description:     DELAY BETWEEN CORE PON to PON

                         '00' - 1 PSCON CLK delay
                         '01' - 2 PSCON CLK delay
                         '10' - 3 PSCON CLK delay
                         '11' - 4 PSCON CLK delay

*/
#define PRCM_AON_PSCON_DLYPONPON_W                                   2U
#define PRCM_AON_PSCON_DLYPONPON_M                                   0x03000000U
#define PRCM_AON_PSCON_DLYPONPON_S                                   24U
/*

        Field:           DLYPGDPGD
        From..to bits:   26...27
        DefaultValue:    0x0
        Access type:     read-write
        Description:     DELAY BETWEEN CORE PON to PON

                         '00' - 1 PSCON CLK delay
                         '01' - 2 PSCON CLK delay
                         '10' - 3 PSCON CLK delay
                         '11' - 4 PSCON CLK delay

*/
#define PRCM_AON_PSCON_DLYPGDPGD_W                                   2U
#define PRCM_AON_PSCON_DLYPGDPGD_M                                   0x0C000000U
#define PRCM_AON_PSCON_DLYPGDPGD_S                                   26U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PSCON_DLY
    Offset name:         PRCM_AON_O_PSCON_DLY
    Relative address:    0x7038
    Description:         PSCON DELAY CONTROL
    Default Value:       0x0000D8C8

        Field:           DLYTOACT
        From..to bits:   0...9
        DefaultValue:    0xC8
        Access type:     read-write
        Description:     DELAY TO ACTIVE

                         Delay from AAON is ON to CORE/HOST start.
                         '0' - 0 PSCON CLK
                         '1' - 1 PSCON CLKs
                         ...
                         '15' - 15 PSCON CLKs

*/
#define PRCM_AON_PSCON_DLY_DLYTOACT_W                                10U
#define PRCM_AON_PSCON_DLY_DLYTOACT_M                                0x000003FFU
#define PRCM_AON_PSCON_DLY_DLYTOACT_S                                0U
/*

        Field:           DLYTOSLP
        From..to bits:   10...17
        DefaultValue:    0x36
        Access type:     read-write
        Description:     DELAY TO SLEEP

                         Delay from CORE and HOST SLEEP to AAON start SLEEP sequence.
                         '0' - 0 PSCON CLK
                         '1' - 1 PSCON CLKs
                         ...
                         '15' - 15 PSCON CLKs

*/
#define PRCM_AON_PSCON_DLY_DLYTOSLP_W                                8U
#define PRCM_AON_PSCON_DLY_DLYTOSLP_M                                0x0003FC00U
#define PRCM_AON_PSCON_DLY_DLYTOSLP_S                                10U
/*

        Field:           PUPLLLCK
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PSCON USE PLL LOCK

                         do we wish to check if PLL LOCK is low prior PSCON CTRL 'CLK GATE' state
                         1- use LOCK indication
                         0- skip LOCK indication

*/
#define PRCM_AON_PSCON_DLY_PUPLLLCK                                  0x00040000U
#define PRCM_AON_PSCON_DLY_PUPLLLCK_M                                0x00040000U
#define PRCM_AON_PSCON_DLY_PUPLLLCK_S                                18U


/*-----------------------------------REGISTER------------------------------------
    Register name:       DBGAPEN
    Offset name:         PRCM_AON_O_DBGAPEN
    Relative address:    0x703C
    Description:         digital bandgap enable register
    Default Value:       0x00000003

        Field:           FSMREFEN
        From..to bits:   0...0
        DefaultValue:    0x1
        Access type:     read-only
        Description:     FSM REF ENABLE

*/
#define PRCM_AON_DBGAPEN_FSMREFEN                                    0x00000001U
#define PRCM_AON_DBGAPEN_FSMREFEN_M                                  0x00000001U
#define PRCM_AON_DBGAPEN_FSMREFEN_S                                  0U
/*

        Field:           OVEN
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     OVERRIDE REF ENABLE

*/
#define PRCM_AON_DBGAPEN_OVEN                                        0x00000002U
#define PRCM_AON_DBGAPEN_OVEN_M                                      0x00000002U
#define PRCM_AON_DBGAPEN_OVEN_S                                      1U
/*

        Field:           SELOVREFEN
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE REF ENABLE

                         1: select override value for REF enable
                         0: REF enable according to FSM

*/
#define PRCM_AON_DBGAPEN_SELOVREFEN                                  0x00000004U
#define PRCM_AON_DBGAPEN_SELOVREFEN_M                                0x00000004U
#define PRCM_AON_DBGAPEN_SELOVREFEN_S                                2U
/*

        Field:           ISCONST1
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     IS CONSTANT 1

                         1: keep the DBGAP on during sleep BG enable and SW enable
                         0: allow hibernate

*/
#define PRCM_AON_DBGAPEN_ISCONST1                                    0x00000008U
#define PRCM_AON_DBGAPEN_ISCONST1_M                                  0x00000008U
#define PRCM_AON_DBGAPEN_ISCONST1_S                                  3U
/*

        Field:           ISCONST0
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     IS CONSTANT 0

                         1: keep the DBGAP off during sleep BG disable and SW disable
                         0: allow hibernate

*/
#define PRCM_AON_DBGAPEN_ISCONST0                                    0x00000010U
#define PRCM_AON_DBGAPEN_ISCONST0_M                                  0x00000010U
#define PRCM_AON_DBGAPEN_ISCONST0_S                                  4U


/*-----------------------------------REGISTER------------------------------------
    Register name:       OVDBGAP1
    Offset name:         PRCM_AON_O_OVDBGAP1
    Relative address:    0x7040
    Description:         DBGAP override register
    Default Value:       0x0004201B

        Field:           OVSLOPTRIM
        From..to bits:   0...5
        DefaultValue:    0x1B
        Access type:     read-write
        Description:     override value for DBGAP slop trim : used until fuse chain or when selected

*/
#define PRCM_AON_OVDBGAP1_OVSLOPTRIM_W                               6U
#define PRCM_AON_OVDBGAP1_OVSLOPTRIM_M                               0x0000003FU
#define PRCM_AON_OVDBGAP1_OVSLOPTRIM_S                               0U
/*

        Field:           SELOVSLOPTRIM
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE SLOP VTRIM

                         1: select override for slop trim
                         0: select slop trim from fuse

*/
#define PRCM_AON_OVDBGAP1_SELOVSLOPTRIM                              0x00000040U
#define PRCM_AON_OVDBGAP1_SELOVSLOPTRIM_M                            0x00000040U
#define PRCM_AON_OVDBGAP1_SELOVSLOPTRIM_S                            6U
/*

        Field:           FSSLOPTRIM1
        From..to bits:   7...12
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FS SLOPE TRIM

*/
#define PRCM_AON_OVDBGAP1_FSSLOPTRIM1_W                              6U
#define PRCM_AON_OVDBGAP1_FSSLOPTRIM1_M                              0x00001F80U
#define PRCM_AON_OVDBGAP1_FSSLOPTRIM1_S                              7U
/*

        Field:           OVVMAGTRIM
        From..to bits:   13...18
        DefaultValue:    0x21
        Access type:     read-write
        Description:     override value for DBGAP mag trim : used until fuse chain or when selected

*/
#define PRCM_AON_OVDBGAP1_OVVMAGTRIM_W                               6U
#define PRCM_AON_OVDBGAP1_OVVMAGTRIM_M                               0x0007E000U
#define PRCM_AON_OVDBGAP1_OVVMAGTRIM_S                               13U
/*

        Field:           SELOVVMAGTRIM
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE MAG TRIM

                         1: select override for mag trim : 0: select mag trim from fuse

*/
#define PRCM_AON_OVDBGAP1_SELOVVMAGTRIM                              0x00080000U
#define PRCM_AON_OVDBGAP1_SELOVVMAGTRIM_M                            0x00080000U
#define PRCM_AON_OVDBGAP1_SELOVVMAGTRIM_S                            19U
/*

        Field:           FSVMAGTRIM1
        From..to bits:   20...25
        DefaultValue:    0x0
        Access type:     read-only
        Description:     fuse value for magnitude 1st insertion trim

*/
#define PRCM_AON_OVDBGAP1_FSVMAGTRIM1_W                              6U
#define PRCM_AON_OVDBGAP1_FSVMAGTRIM1_M                              0x03F00000U
#define PRCM_AON_OVDBGAP1_FSVMAGTRIM1_S                              20U
/*

        Field:           OVTRIMLCH
        From..to bits:   26...26
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE DIGITAL BAND GAP TRIM LATCH CONTROL

                         PRCM control to latch the BGAP trim values.
                         '0'-Latch closed
                         '1'-Latch transparent

*/
#define PRCM_AON_OVDBGAP1_OVTRIMLCH                                  0x04000000U
#define PRCM_AON_OVDBGAP1_OVTRIMLCH_M                                0x04000000U
#define PRCM_AON_OVDBGAP1_OVTRIMLCH_S                                26U
/*

        Field:           SELOVTRIMLCH
        From..to bits:   27...27
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE DIGITAL BAND GAP TRIM LATCH CONTROL

                         PRCM control to latch the BGAP trim values.
                         '0'- use FSM value
                         '1'- use OV value

*/
#define PRCM_AON_OVDBGAP1_SELOVTRIMLCH                               0x08000000U
#define PRCM_AON_OVDBGAP1_SELOVTRIMLCH_M                             0x08000000U
#define PRCM_AON_OVDBGAP1_SELOVTRIMLCH_S                             27U
/*

        Field:           BGCHOPCLK
        From..to bits:   28...28
        DefaultValue:    0x0
        Access type:     read-write
        Description:     BGAP CHOP CLK

                         Chop bit for bgap offset trimming. Not used in functional mode

*/
#define PRCM_AON_OVDBGAP1_BGCHOPCLK                                  0x10000000U
#define PRCM_AON_OVDBGAP1_BGCHOPCLK_M                                0x10000000U
#define PRCM_AON_OVDBGAP1_BGCHOPCLK_S                                28U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CAPSW
    Offset name:         PRCM_AON_O_CAPSW
    Relative address:    0x7044
    Description:         CAPACITOR SWITCH
    Default Value:       0x00000006

        Field:           SELOVENCAPSW
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE LEAKAGE SWITCH ON

                         1: select override value for the DBGAP switch on : 0: prcm_leakage_sw_on controlled by FSM

*/
#define PRCM_AON_CAPSW_SELOVENCAPSW                                  0x00000001U
#define PRCM_AON_CAPSW_SELOVENCAPSW_M                                0x00000001U
#define PRCM_AON_CAPSW_SELOVENCAPSW_S                                0U
/*

        Field:           OVENCAPSW
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     override value for DBGAP switch en

*/
#define PRCM_AON_CAPSW_OVENCAPSW                                     0x00000002U
#define PRCM_AON_CAPSW_OVENCAPSW_M                                   0x00000002U
#define PRCM_AON_CAPSW_OVENCAPSW_S                                   1U
/*

        Field:           FDBGENCAPSW
        From..to bits:   2...2
        DefaultValue:    0x1
        Access type:     read-only
        Description:     FSM DIGITAL BAND GAP ENABLE CAPACITOR SWITCH

                         Sample/Hold control in LPDS mode

*/
#define PRCM_AON_CAPSW_FDBGENCAPSW                                   0x00000004U
#define PRCM_AON_CAPSW_FDBGENCAPSW_M                                 0x00000004U
#define PRCM_AON_CAPSW_FDBGENCAPSW_S                                 2U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TSENSCTL
    Offset name:         PRCM_AON_O_TSENSCTL
    Relative address:    0x7048
    Description:         TSENSE CONTROL
    Default Value:       0x00000000

        Field:           TSENSEN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     TSENSE ENABLE

                         '1' - enable
                         '0' - disable

*/
#define PRCM_AON_TSENSCTL_TSENSEN                                    0x00000001U
#define PRCM_AON_TSENSCTL_TSENSEN_M                                  0x00000001U
#define PRCM_AON_TSENSCTL_TSENSEN_S                                  0U
/*

        Field:           TSENSSELOV
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     TSENSE ENABLE

                         '1' - enable
                         '0' - disable

*/
#define PRCM_AON_TSENSCTL_TSENSSELOV                                 0x00000002U
#define PRCM_AON_TSENSCTL_TSENSSELOV_M                               0x00000002U
#define PRCM_AON_TSENSCTL_TSENSSELOV_S                               1U


/*-----------------------------------REGISTER------------------------------------
    Register name:       DLDOCTRL
    Offset name:         PRCM_AON_O_DLDOCTRL
    Relative address:    0x704C
    Description:         DIG LDO CONTROL
    Default Value:       0x0028018B

        Field:           FSMAONSWEN
        From..to bits:   0...0
        DefaultValue:    0x1
        Access type:     read-only
        Description:     status of FSM DIG LDO enable

*/
#define PRCM_AON_DLDOCTRL_FSMAONSWEN                                 0x00000001U
#define PRCM_AON_DLDOCTRL_FSMAONSWEN_M                               0x00000001U
#define PRCM_AON_DLDOCTRL_FSMAONSWEN_S                               0U
/*

        Field:           OV
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     OVERRIDE AON SW ENABLE

                         '1' - use OV value

                         override value for DIG LDO

*/
#define PRCM_AON_DLDOCTRL_OV                                         0x00000002U
#define PRCM_AON_DLDOCTRL_OV_M                                       0x00000002U
#define PRCM_AON_DLDOCTRL_OV_S                                       1U
/*

        Field:           SOAONSWEN
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     1: select override value for DIG LDO enable : 0: DIG LDO enable from FSM

*/
#define PRCM_AON_DLDOCTRL_SOAONSWEN                                  0x00000004U
#define PRCM_AON_DLDOCTRL_SOAONSWEN_M                                0x00000004U
#define PRCM_AON_DLDOCTRL_SOAONSWEN_S                                2U
/*

        Field:           PMSTILEN
        From..to bits:   3...3
        DefaultValue:    0x1
        Access type:     read-only
        Description:     PMS TILES ENABLE

                         '1' - tiles have been enabled by PMS FSM

*/
#define PRCM_AON_DLDOCTRL_PMSTILEN                                   0x00000008U
#define PRCM_AON_DLDOCTRL_PMSTILEN_M                                 0x00000008U
#define PRCM_AON_DLDOCTRL_PMSTILEN_S                                 3U
/*

        Field:           PSCTILEN
        From..to bits:   4...6
        DefaultValue:    0x0
        Access type:     read-only
        Description:     PSCON TILES ENABLE

                         'xx1' - tile 2 have been enabled by PSCON FSM
                         'x1x' - tile 3 have been enabled by PSCON FSM
                         '1xx' - tile 4 have been enabled by PSCON FSM

*/
#define PRCM_AON_DLDOCTRL_PSCTILEN_W                                 3U
#define PRCM_AON_DLDOCTRL_PSCTILEN_M                                 0x00000070U
#define PRCM_AON_DLDOCTRL_PSCTILEN_S                                 4U
/*

        Field:           OVTILEN
        From..to bits:   7...11
        DefaultValue:    0x3
        Access type:     read-write
        Description:     OVERRIDE TILE ENABLE

                         [0] - tile 0
                         [1] - tile 1
                         [2] - tile 2
                         [3] - tile 3
                         [4] - tile 4

*/
#define PRCM_AON_DLDOCTRL_OVTILEN_W                                  5U
#define PRCM_AON_DLDOCTRL_OVTILEN_M                                  0x00000F80U
#define PRCM_AON_DLDOCTRL_OVTILEN_S                                  7U
/*

        Field:           SELOVTILEN
        From..to bits:   12...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE TILE ENABLE

                         select override per tile
                         '1' - use OV value

*/
#define PRCM_AON_DLDOCTRL_SELOVTILEN_W                               5U
#define PRCM_AON_DLDOCTRL_SELOVTILEN_M                               0x0001F000U
#define PRCM_AON_DLDOCTRL_SELOVTILEN_S                               12U
/*

        Field:           SODLOPRO
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE DIGLDO OUT PROG

                         '1' - use OV value

*/
#define PRCM_AON_DLDOCTRL_SODLOPRO                                   0x00020000U
#define PRCM_AON_DLDOCTRL_SODLOPRO_M                                 0x00020000U
#define PRCM_AON_DLDOCTRL_SODLOPRO_S                                 17U
/*

        Field:           OVDLOPRO
        From..to bits:   18...21
        DefaultValue:    0xA
        Access type:     read-write
        Description:     OVERRIDE DIGLDO OUT PROG

*/
#define PRCM_AON_DLDOCTRL_OVDLOPRO_W                                 4U
#define PRCM_AON_DLDOCTRL_OVDLOPRO_M                                 0x003C0000U
#define PRCM_AON_DLDOCTRL_OVDLOPRO_S                                 18U
/*

        Field:           FSDLDOOPROG
        From..to bits:   22...25
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FS DIGITAL LDO OUTPUT PROGRAMMING

*/
#define PRCM_AON_DLDOCTRL_FSDLDOOPROG_W                              4U
#define PRCM_AON_DLDOCTRL_FSDLDOOPROG_M                              0x03C00000U
#define PRCM_AON_DLDOCTRL_FSDLDOOPROG_S                              22U


/*-----------------------------------REGISTER------------------------------------
    Register name:       DKACTRL
    Offset name:         PRCM_AON_O_DKACTRL
    Relative address:    0x7050
    Description:         DIG KA CONTROL
    Default Value:       0x00000000

        Field:           FSM
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     status of FSM DIG KA enable

*/
#define PRCM_AON_DKACTRL_FSM                                         0x00000001U
#define PRCM_AON_DKACTRL_FSM_M                                       0x00000001U
#define PRCM_AON_DKACTRL_FSM_S                                       0U
/*

        Field:           OV
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     override value for DIG KA

*/
#define PRCM_AON_DKACTRL_OV                                          0x00000002U
#define PRCM_AON_DKACTRL_OV_M                                        0x00000002U
#define PRCM_AON_DKACTRL_OV_S                                        1U
/*

        Field:           SELOV
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     1: select override value for DIG KA enable : 0: DIG KA enable from FSM

*/
#define PRCM_AON_DKACTRL_SELOV                                       0x00000004U
#define PRCM_AON_DKACTRL_SELOV_M                                     0x00000004U
#define PRCM_AON_DKACTRL_SELOV_S                                     2U
/*

        Field:           FSMDIOD
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FSM DIGITAL KEEP ALIVE DIODE ENABLE

*/
#define PRCM_AON_DKACTRL_FSMDIOD                                     0x00000008U
#define PRCM_AON_DKACTRL_FSMDIOD_M                                   0x00000008U
#define PRCM_AON_DKACTRL_FSMDIOD_S                                   3U
/*

        Field:           OVDIOD
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE DIGITAL KEEP ALIVE DIODE ENABLE

*/
#define PRCM_AON_DKACTRL_OVDIOD                                      0x00000010U
#define PRCM_AON_DKACTRL_OVDIOD_M                                    0x00000010U
#define PRCM_AON_DKACTRL_OVDIOD_S                                    4U
/*

        Field:           SELOVDIOD
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE DIGITAL KEEP ALIVE DIODE ENABLE

                         '1' - use ov value

*/
#define PRCM_AON_DKACTRL_SELOVDIOD                                   0x00000020U
#define PRCM_AON_DKACTRL_SELOVDIOD_M                                 0x00000020U
#define PRCM_AON_DKACTRL_SELOVDIOD_S                                 5U
/*

        Field:           FSMVDRDIOD
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FSM VDROP DIODE DIGITAL KEEP ALIVE ENABLE

                         Vdrop across DIGKA Diode
                         0 - 0V drop,
                         1 - 150mV drop

*/
#define PRCM_AON_DKACTRL_FSMVDRDIOD                                  0x00000040U
#define PRCM_AON_DKACTRL_FSMVDRDIOD_M                                0x00000040U
#define PRCM_AON_DKACTRL_FSMVDRDIOD_S                                6U
/*

        Field:           OVDIODVD
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE DIGITAL KEEP ALIVE DIODE VDROP

                         Vdrop across DIGKA Diode
                         0 - 0V drop,
                         1 - 150mV drop

*/
#define PRCM_AON_DKACTRL_OVDIODVD                                    0x00000080U
#define PRCM_AON_DKACTRL_OVDIODVD_M                                  0x00000080U
#define PRCM_AON_DKACTRL_OVDIODVD_S                                  7U
/*

        Field:           SELOVDIODVD
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE DIGITAL KEEP ALIVE DIODE VDROP

                         Vdrop across DIGKA Diode
                         0 - 0V drop,
                         1 - 150mV drop

*/
#define PRCM_AON_DKACTRL_SELOVDIODVD                                 0x00000100U
#define PRCM_AON_DKACTRL_SELOVDIODVD_M                               0x00000100U
#define PRCM_AON_DKACTRL_SELOVDIODVD_S                               8U
/*

        Field:           FSMSLPSTRT
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FSM VDROP DIODE DIGITAL KEEP ALIVE ENABLE

                         Vdrop across DIGKA Diode
                         0 - 0V drop,
                         1 - 150mV drop

*/
#define PRCM_AON_DKACTRL_FSMSLPSTRT                                  0x00000200U
#define PRCM_AON_DKACTRL_FSMSLPSTRT_M                                0x00000200U
#define PRCM_AON_DKACTRL_FSMSLPSTRT_S                                9U
/*

        Field:           OVSLPSTRT
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE SLEEP ENTRY START

                         '1' - sleep started

*/
#define PRCM_AON_DKACTRL_OVSLPSTRT                                   0x00000400U
#define PRCM_AON_DKACTRL_OVSLPSTRT_M                                 0x00000400U
#define PRCM_AON_DKACTRL_OVSLPSTRT_S                                 10U
/*

        Field:           SELOVSLPSTRT
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE SLEEP ENTRY START

                         '1' - use override value

*/
#define PRCM_AON_DKACTRL_SELOVSLPSTRT                                0x00000800U
#define PRCM_AON_DKACTRL_SELOVSLPSTRT_M                              0x00000800U
#define PRCM_AON_DKACTRL_SELOVSLPSTRT_S                              11U


/*-----------------------------------REGISTER------------------------------------
    Register name:       DKATRIM
    Offset name:         PRCM_AON_O_DKATRIM
    Relative address:    0x7054
    Description:         KA TRIM REG
    Default Value:       0x00501005

        Field:           OVVDKATRIM
        From..to bits:   0...3
        DefaultValue:    0x5
        Access type:     read-write
        Description:     OVERRIDE VREF DIGITAL KEEP ALIVE TRIM

                         override value

*/
#define PRCM_AON_DKATRIM_OVVDKATRIM_W                                4U
#define PRCM_AON_DKATRIM_OVVDKATRIM_M                                0x0000000FU
#define PRCM_AON_DKATRIM_OVVDKATRIM_S                                0U
/*

        Field:           SELOVVDKATRIM
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VREF DIGITAL KEEP ALIVE TRIM

                         1: select override value
                         0: use trim value

*/
#define PRCM_AON_DKATRIM_SELOVVDKATRIM                               0x00000010U
#define PRCM_AON_DKATRIM_SELOVVDKATRIM_M                             0x00000010U
#define PRCM_AON_DKATRIM_SELOVVDKATRIM_S                             4U
/*

        Field:           FSVREFDKA
        From..to bits:   5...8
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE VREF DIGITAL KEEP ALIVE TRIM

                         fuse value

*/
#define PRCM_AON_DKATRIM_FSVREFDKA_W                                 4U
#define PRCM_AON_DKATRIM_FSVREFDKA_M                                 0x000001E0U
#define PRCM_AON_DKATRIM_FSVREFDKA_S                                 5U
/*

        Field:           OVVSKATRIM
        From..to bits:   9...13
        DefaultValue:    0x8
        Access type:     read-write
        Description:     OVERRIDE VREF SRAM KEEP ALIVE TRIM

                         override value

*/
#define PRCM_AON_DKATRIM_OVVSKATRIM_W                                5U
#define PRCM_AON_DKATRIM_OVVSKATRIM_M                                0x00003E00U
#define PRCM_AON_DKATRIM_OVVSKATRIM_S                                9U
/*

        Field:           SELOVVSKATRIM
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VREF SRAM KEEP ALIVE TRIM

                         1: select override value
                         0: use trim value

*/
#define PRCM_AON_DKATRIM_SELOVVSKATRIM                               0x00004000U
#define PRCM_AON_DKATRIM_SELOVVSKATRIM_M                             0x00004000U
#define PRCM_AON_DKATRIM_SELOVVSKATRIM_S                             14U
/*

        Field:           FSVREFSKA
        From..to bits:   15...19
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE VREF SRAM KEEP ALIVE TRIM

                         fuse value

*/
#define PRCM_AON_DKATRIM_FSVREFSKA_W                                 5U
#define PRCM_AON_DKATRIM_FSVREFSKA_M                                 0x000F8000U
#define PRCM_AON_DKATRIM_FSVREFSKA_S                                 15U
/*

        Field:           OVLFOLDOT
        From..to bits:   20...22
        DefaultValue:    0x5
        Access type:     read-write
        Description:     OVERRIDE VREF LFOSC LDO TRIM

                         override value

*/
#define PRCM_AON_DKATRIM_OVLFOLDOT_W                                 3U
#define PRCM_AON_DKATRIM_OVLFOLDOT_M                                 0x00700000U
#define PRCM_AON_DKATRIM_OVLFOLDOT_S                                 20U
/*

        Field:           SOVLFOLDOT
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VREF LFOSCLDO TRIM

                         1: select override value
                         0: use trim value

*/
#define PRCM_AON_DKATRIM_SOVLFOLDOT                                  0x00800000U
#define PRCM_AON_DKATRIM_SOVLFOLDOT_M                                0x00800000U
#define PRCM_AON_DKATRIM_SOVLFOLDOT_S                                23U
/*

        Field:           FSVLFOLDO
        From..to bits:   24...26
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE VREF LFOSC LDO TRIM

                         fuse value

*/
#define PRCM_AON_DKATRIM_FSVLFOLDO_W                                 3U
#define PRCM_AON_DKATRIM_FSVLFOLDO_M                                 0x07000000U
#define PRCM_AON_DKATRIM_FSVLFOLDO_S                                 24U


/*-----------------------------------REGISTER------------------------------------
    Register name:       V2ITRIM
    Offset name:         PRCM_AON_O_V2ITRIM
    Relative address:    0x7058
    Description:         V2I REG
    Default Value:       0x00000010

        Field:           OVV2ITRIM
        From..to bits:   0...4
        DefaultValue:    0x10
        Access type:     read-write
        Description:     OVERRIDE V2I TRIM

                         override value

*/
#define PRCM_AON_V2ITRIM_OVV2ITRIM_W                                 5U
#define PRCM_AON_V2ITRIM_OVV2ITRIM_M                                 0x0000001FU
#define PRCM_AON_V2ITRIM_OVV2ITRIM_S                                 0U
/*

        Field:           SELOVV2ITRIM
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VREF SRAM KEEP ALIVE TRIM

                         1: select override value
                         0: use trim value

*/
#define PRCM_AON_V2ITRIM_SELOVV2ITRIM                                0x00000020U
#define PRCM_AON_V2ITRIM_SELOVV2ITRIM_M                              0x00000020U
#define PRCM_AON_V2ITRIM_SELOVV2ITRIM_S                              5U
/*

        Field:           FSV2IKA
        From..to bits:   6...10
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE V2I TRIM

                         fuse value

*/
#define PRCM_AON_V2ITRIM_FSV2IKA_W                                   5U
#define PRCM_AON_V2ITRIM_FSV2IKA_M                                   0x000007C0U
#define PRCM_AON_V2ITRIM_FSV2IKA_S                                   6U


/*-----------------------------------REGISTER------------------------------------
    Register name:       VDIGBOD
    Offset name:         PRCM_AON_O_VDIGBOD
    Relative address:    0x705C
    Description:         VDD digital BOD
    Default Value:       0x00000001

        Field:           PVDIGBODOK
        From..to bits:   0...0
        DefaultValue:    0x1
        Access type:     read-only
        Description:     PRCM VDD DIG BOD OK

                         Raw indication from DIGLDO to indicate the VDD_CORE supply is good

*/
#define PRCM_AON_VDIGBOD_PVDIGBODOK                                  0x00000001U
#define PRCM_AON_VDIGBOD_PVDIGBODOK_M                                0x00000001U
#define PRCM_AON_VDIGBOD_PVDIGBODOK_S                                0U
/*

        Field:           SOVDBOKOVSET
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VDD DIG BOD OK OVERRIDE SET

                         '1' - use OV value
                         '0' - use FSM value

*/
#define PRCM_AON_VDIGBOD_SOVDBOKOVSET                                0x00000002U
#define PRCM_AON_VDIGBOD_SOVDBOKOVSET_M                              0x00000002U
#define PRCM_AON_VDIGBOD_SOVDBOKOVSET_S                              1U
/*

        Field:           OVDBOKOVSET
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VDD DIG BOD OK OVERRIDE SET

                         Digital override control from PRCM. When set HIGH, overrides the OK output from DIGLDO

*/
#define PRCM_AON_VDIGBOD_OVDBOKOVSET                                 0x00000004U
#define PRCM_AON_VDIGBOD_OVDBOKOVSET_M                               0x00000004U
#define PRCM_AON_VDIGBOD_OVDBOKOVSET_S                               2U
/*

        Field:           SOVDBOKOVCLR
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VDD DIG BOD OK OVERRIDE CLEAR

                         '1' - use OV value
                         '0' - use FSM value

*/
#define PRCM_AON_VDIGBOD_SOVDBOKOVCLR                                0x00000008U
#define PRCM_AON_VDIGBOD_SOVDBOKOVCLR_M                              0x00000008U
#define PRCM_AON_VDIGBOD_SOVDBOKOVCLR_S                              3U
/*

        Field:           OVDBOKOVCLR
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VDD DIG BOD OK OVERRIDE CLEAR

                         Digital override control from PRCM. When set HIGH, overrides the OK output from DIGLDO

*/
#define PRCM_AON_VDIGBOD_OVDBOKOVCLR                                 0x00000010U
#define PRCM_AON_VDIGBOD_OVDBOKOVCLR_M                               0x00000010U
#define PRCM_AON_VDIGBOD_OVDBOKOVCLR_S                               4U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PMUDTCCTL
    Offset name:         PRCM_AON_O_PMUDTCCTL
    Relative address:    0x7060
    Description:         PMU DTC CONTROL
    Default Value:       0x00003FF0

        Field:           SOPRCMCTLEN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE PRCM CONTROL ENABLE
                         Digital control from PRCM - selects b/w PMU and PRCM controls towards PMU sub-blocks

                         '1' - use ov value
                         '0' - do not override

*/
#define PRCM_AON_PMUDTCCTL_SOPRCMCTLEN                               0x00000001U
#define PRCM_AON_PMUDTCCTL_SOPRCMCTLEN_M                             0x00000001U
#define PRCM_AON_PMUDTCCTL_SOPRCMCTLEN_S                             0U
/*

        Field:           OPRCMCTLEN
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE PRCM CONTROL ENABLE

                         '1' - use PRCM control
                         '0' - use PMU control

*/
#define PRCM_AON_PMUDTCCTL_OPRCMCTLEN                                0x00000002U
#define PRCM_AON_PMUDTCCTL_OPRCMCTLEN_M                              0x00000002U
#define PRCM_AON_PMUDTCCTL_OPRCMCTLEN_S                              1U
/*

        Field:           SOTRIMDON
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE TRIM DONE

                         '1' - use ov value
                         '0' - do not override

*/
#define PRCM_AON_PMUDTCCTL_SOTRIMDON                                 0x00000004U
#define PRCM_AON_PMUDTCCTL_SOTRIMDON_M                               0x00000004U
#define PRCM_AON_PMUDTCCTL_SOTRIMDON_S                               2U
/*

        Field:           OTRIMDON
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE TRIM DONE

                         towards PMCIO - we can use fuse value indication

                         '1' - trim is done
                         '0' - not done

*/
#define PRCM_AON_PMUDTCCTL_OTRIMDON                                  0x00000008U
#define PRCM_AON_PMUDTCCTL_OTRIMDON_M                                0x00000008U
#define PRCM_AON_PMUDTCCTL_OTRIMDON_S                                3U
/*

        Field:           PRCMREFOK
        From..to bits:   4...4
        DefaultValue:    0x1
        Access type:     read-only
        Description:     PRCM REF OK

                         Raw OK indication from BGAP/V2I indicating the references are at expected levels

*/
#define PRCM_AON_PMUDTCCTL_PRCMREFOK                                 0x00000010U
#define PRCM_AON_PMUDTCCTL_PRCMREFOK_M                               0x00000010U
#define PRCM_AON_PMUDTCCTL_PRCMREFOK_S                               4U
/*

        Field:           PBORVMOK
        From..to bits:   5...5
        DefaultValue:    0x1
        Access type:     read-only
        Description:     PRCM BOR VDDMAIN OK

                         VDDMAIN Brownout detect output in DIGLDO domain (bor_ok) before override

*/
#define PRCM_AON_PMUDTCCTL_PBORVMOK                                  0x00000020U
#define PRCM_AON_PMUDTCCTL_PBORVMOK_M                                0x00000020U
#define PRCM_AON_PMUDTCCTL_PBORVMOK_S                                5U
/*

        Field:           PBORVIOOK
        From..to bits:   6...6
        DefaultValue:    0x1
        Access type:     read-only
        Description:     PRCM BOR VIO OK

                         VIO1/VDDSF Brownout detect output in DIGLDO domain before override

*/
#define PRCM_AON_PMUDTCCTL_PBORVIOOK                                 0x00000040U
#define PRCM_AON_PMUDTCCTL_PBORVIOOK_M                               0x00000040U
#define PRCM_AON_PMUDTCCTL_PBORVIOOK_S                               6U
/*

        Field:           HIBLDOEN
        From..to bits:   7...7
        DefaultValue:    0x1
        Access type:     read-write
        Description:     PRCM HIB MODE ENABLE

                         Control for enabling/disabling HIBLDO in Hibernate mode. 1=enable, 0=disable
                         Effect of this bit will take effect only after entering Hibernate mode

*/
#define PRCM_AON_PMUDTCCTL_HIBLDOEN                                  0x00000080U
#define PRCM_AON_PMUDTCCTL_HIBLDOEN_M                                0x00000080U
#define PRCM_AON_PMUDTCCTL_HIBLDOEN_S                                7U
/*

        Field:           HIBLDOENDBG
        From..to bits:   8...8
        DefaultValue:    0x1
        Access type:     read-write
        Description:     PRCM HIB MODE ENABLE DEBUG

                         Control for enabling/disabling HIBLDO for debug. 1=enable, 0=disable
                         Effect of this bit will take effect immediately. Need to ensure there is an alternate source for Hibernate domain available before disabling the HIBLDO

*/
#define PRCM_AON_PMUDTCCTL_HIBLDOENDBG                               0x00000100U
#define PRCM_AON_PMUDTCCTL_HIBLDOENDBG_M                             0x00000100U
#define PRCM_AON_PMUDTCCTL_HIBLDOENDBG_S                             8U
/*

        Field:           PDLTILEOK
        From..to bits:   9...13
        DefaultValue:    0x1F
        Access type:     read-only
        Description:     PRCM DIGITAL LDO TILE OK

                         Raw indication from DIGLDO to indicate the respective tiles are up and regulating

*/
#define PRCM_AON_PMUDTCCTL_PDLTILEOK_W                               5U
#define PRCM_AON_PMUDTCCTL_PDLTILEOK_M                               0x00003E00U
#define PRCM_AON_PMUDTCCTL_PDLTILEOK_S                               9U
/*

        Field:           HIBLDOENDBGSEL
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PRCM HIB MODE ENABLE DEBUG

                         Control for enabling/disabling HIBLDO for debug. 1=enable, 0=disable
                         Effect of this bit will take effect immediately. Need to ensure there is an alternate source for Hibernate domain available before disabling the HIBLDO

*/
#define PRCM_AON_PMUDTCCTL_HIBLDOENDBGSEL                            0x00004000U
#define PRCM_AON_PMUDTCCTL_HIBLDOENDBGSEL_M                          0x00004000U
#define PRCM_AON_PMUDTCCTL_HIBLDOENDBGSEL_S                          14U
/*

        Field:           SOPDLTILEOK
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE PRCM DIGITAL LDO TILE OK

                         '1' - use override value for tile ok indication
                         '0' - default

*/
#define PRCM_AON_PMUDTCCTL_SOPDLTILEOK                               0x00010000U
#define PRCM_AON_PMUDTCCTL_SOPDLTILEOK_M                             0x00010000U
#define PRCM_AON_PMUDTCCTL_SOPDLTILEOK_S                             16U
/*

        Field:           OPDLTILEOK
        From..to bits:   17...24
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE PRCM DIGITAL LDO TILE OK

                         '1' - set feedback value to '1' all the time

*/
#define PRCM_AON_PMUDTCCTL_OPDLTILEOK_W                              8U
#define PRCM_AON_PMUDTCCTL_OPDLTILEOK_M                              0x01FE0000U
#define PRCM_AON_PMUDTCCTL_OPDLTILEOK_S                              17U
/*

        Field:           PSWCRSTREQ
        From..to bits:   25...25
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PRCM SOFTWARE COLD RESET REQUEST

                         Reset request from S/W to trigger a full device reset (including BGAP/BOR trims, scratchpad, etc)

*/
#define PRCM_AON_PMUDTCCTL_PSWCRSTREQ                                0x02000000U
#define PRCM_AON_PMUDTCCTL_PSWCRSTREQ_M                              0x02000000U
#define PRCM_AON_PMUDTCCTL_PSWCRSTREQ_S                              25U
/*

        Field:           PHIBMODEN
        From..to bits:   26...26
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PRCM HIB MODE ENABLE

                         CTRL that sets the PMU in hibernate mode

*/
#define PRCM_AON_PMUDTCCTL_PHIBMODEN                                 0x04000000U
#define PRCM_AON_PMUDTCCTL_PHIBMODEN_M                               0x04000000U
#define PRCM_AON_PMUDTCCTL_PHIBMODEN_S                               26U
/*

        Field:           SOPDLDOOSWCTL
        From..to bits:   27...27
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE PRCM DIGITAL LDO OVR SWITCH CONTROL

                         '1' - use ov value
                         '0' - do not override

*/
#define PRCM_AON_PMUDTCCTL_SOPDLDOOSWCTL                             0x08000000U
#define PRCM_AON_PMUDTCCTL_SOPDLDOOSWCTL_M                           0x08000000U
#define PRCM_AON_PMUDTCCTL_SOPDLDOOSWCTL_S                           27U
/*

        Field:           OPDLDOOSWCTL
        From..to bits:   28...28
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE PRCM DIGITAL LDO OVR SWITCH CONTROL

                         PRCM control for switch control to short/connect/override DIGLDO output (VDD_CORE rail) from GPIO

*/
#define PRCM_AON_PMUDTCCTL_OPDLDOOSWCTL                              0x10000000U
#define PRCM_AON_PMUDTCCTL_OPDLDOOSWCTL_M                            0x10000000U
#define PRCM_AON_PMUDTCCTL_OPDLDOOSWCTL_S                            28U
/*

        Field:           HIBLDODELFC
        From..to bits:   29...29
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HIBERNATE DELAY FC SWITCH ENABLE

                         '1' - enable

*/
#define PRCM_AON_PMUDTCCTL_HIBLDODELFC                               0x20000000U
#define PRCM_AON_PMUDTCCTL_HIBLDODELFC_M                             0x20000000U
#define PRCM_AON_PMUDTCCTL_HIBLDODELFC_S                             29U
/*

        Field:           SOPHLDOOSWCTL
        From..to bits:   30...30
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE PRCM HIBERNATE LDO OVR SWITCH CONTROL

                         '1' - use ov value
                         '0' - do not override

*/
#define PRCM_AON_PMUDTCCTL_SOPHLDOOSWCTL                             0x40000000U
#define PRCM_AON_PMUDTCCTL_SOPHLDOOSWCTL_M                           0x40000000U
#define PRCM_AON_PMUDTCCTL_SOPHLDOOSWCTL_S                           30U
/*

        Field:           OPHLDOOSWCTL
        From..to bits:   31...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE PRCM HIBERNATE LDO OVR SWITCH CONTROL

                         PRCM control for switch control to short/connect/override HIBLDO output (VDD_HIB rail) from GPIO

*/
#define PRCM_AON_PMUDTCCTL_OPHLDOOSWCTL                              0x80000000U
#define PRCM_AON_PMUDTCCTL_OPHLDOOSWCTL_M                            0x80000000U
#define PRCM_AON_PMUDTCCTL_OPHLDOOSWCTL_S                            31U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PMUDTCCTL1
    Offset name:         PRCM_AON_O_PMUDTCCTL1
    Relative address:    0x7064
    Description:         PMU DTC CONTROL1
    Default Value:       0x00000000

        Field:           VIOEFLSHSLPS
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     write-only
        Description:     PRCM VIO EXTERNAL FLASH SLEEP SET

                         Control to put the IOs into retention mode before entering Hibernate

*/
#define PRCM_AON_PMUDTCCTL1_VIOEFLSHSLPS                             0x00000001U
#define PRCM_AON_PMUDTCCTL1_VIOEFLSHSLPS_M                           0x00000001U
#define PRCM_AON_PMUDTCCTL1_VIOEFLSHSLPS_S                           0U
/*

        Field:           VIOEFLSHSLPC
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     write-only
        Description:     PRCM VIO EXTERNAL FLASH SLEEP CLEAR

                         Control to put the IOs into normal mode of operation after exiting Hibernate

*/
#define PRCM_AON_PMUDTCCTL1_VIOEFLSHSLPC                             0x00000002U
#define PRCM_AON_PMUDTCCTL1_VIOEFLSHSLPC_M                           0x00000002U
#define PRCM_AON_PMUDTCCTL1_VIOEFLSHSLPC_S                           1U
/*

        Field:           VIOGPIOSLPS
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     write-only
        Description:     PRCM VIO GPIO SLEEP SET

                         Control to put the IOs into retention mode before entering Hibernate

*/
#define PRCM_AON_PMUDTCCTL1_VIOGPIOSLPS                              0x00000004U
#define PRCM_AON_PMUDTCCTL1_VIOGPIOSLPS_M                            0x00000004U
#define PRCM_AON_PMUDTCCTL1_VIOGPIOSLPS_S                            2U
/*

        Field:           VIOGPIOSLPC
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     write-only
        Description:     PRCM VIO GPIO SLEEP CLEAR

                         Control to put the IOs into normal mode of operation after exiting Hibernate

*/
#define PRCM_AON_PMUDTCCTL1_VIOGPIOSLPC                              0x00000008U
#define PRCM_AON_PMUDTCCTL1_VIOGPIOSLPC_M                            0x00000008U
#define PRCM_AON_PMUDTCCTL1_VIOGPIOSLPC_S                            3U
/*

        Field:           VDDSFSLPS
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     write-only
        Description:     PRCM VDDSF SLEEP SET

                         Control to put the IOs into retention mode before entering Hibernate

*/
#define PRCM_AON_PMUDTCCTL1_VDDSFSLPS                                0x00000010U
#define PRCM_AON_PMUDTCCTL1_VDDSFSLPS_M                              0x00000010U
#define PRCM_AON_PMUDTCCTL1_VDDSFSLPS_S                              4U
/*

        Field:           VDDSFSLPC
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     write-only
        Description:     PRCM VDDSF SLEEP CLEAR

                         Control to put the IOs into normal mode of operation after exiting Hibernate

*/
#define PRCM_AON_PMUDTCCTL1_VDDSFSLPC                                0x00000020U
#define PRCM_AON_PMUDTCCTL1_VDDSFSLPC_M                              0x00000020U
#define PRCM_AON_PMUDTCCTL1_VDDSFSLPC_S                              5U
/*

        Field:           SLPCFGCLR
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     write-only
        Description:     PRCM SLEEP CONFIG CLEAR

                         Clears the prcm_SLEEP_config register inside PMCTRL

*/
#define PRCM_AON_PMUDTCCTL1_SLPCFGCLR                                0x00000040U
#define PRCM_AON_PMUDTCCTL1_SLPCFGCLR_M                              0x00000040U
#define PRCM_AON_PMUDTCCTL1_SLPCFGCLR_S                              6U
/*

        Field:           SOPDISSET
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     write-only
        Description:     PRCM SOP DISABLE SET

                         Sets the SOP Disable register inside PMCTRL --> Disables SOP overrides within PMCTRL (all except GPIO_PHOLD)

*/
#define PRCM_AON_PMUDTCCTL1_SOPDISSET                                0x00000080U
#define PRCM_AON_PMUDTCCTL1_SOPDISSET_M                              0x00000080U
#define PRCM_AON_PMUDTCCTL1_SOPDISSET_S                              7U
/*

        Field:           SOPDISCLR
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     write-only
        Description:     PRCM SOP DISABLE CLEAR

                         Clears the SOP Disable register inside PMCTRL --> Re-enables SOP overrides within PMCTRL

*/
#define PRCM_AON_PMUDTCCTL1_SOPDISCLR                                0x00000100U
#define PRCM_AON_PMUDTCCTL1_SOPDISCLR_M                              0x00000100U
#define PRCM_AON_PMUDTCCTL1_SOPDISCLR_S                              8U
/*

        Field:           SLPCFG
        From..to bits:   16...18
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PRCM SLEEP CONFIG

                         Configuration from PRCM set at boot that indicates whether the setting of SLEEP bit will be controlled by H/W or S/W

*/
#define PRCM_AON_PMUDTCCTL1_SLPCFG_W                                 3U
#define PRCM_AON_PMUDTCCTL1_SLPCFG_M                                 0x00070000U
#define PRCM_AON_PMUDTCCTL1_SLPCFG_S                                 16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBCLR
    Offset name:         PRCM_AON_O_HIBCLR
    Relative address:    0x7068
    Description:         Hibernate Clear
    Default Value:       0x00000000

        Field:           MODCLR
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     write-only
        Description:     This register clears the hibernate timer value.
                         Type: Write-Clear

*/
#define PRCM_AON_HIBCLR_MODCLR                                       0x00000001U
#define PRCM_AON_HIBCLR_MODCLR_M                                     0x00000001U
#define PRCM_AON_HIBCLR_MODCLR_S                                     0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HFXTCTLOV0
    Offset name:         PRCM_AON_O_HFXTCTLOV0
    Relative address:    0x706C
    Description:         HFXT CONTROL OVERRIDE REG0
    Default Value:       0x00000041

        Field:           OVFSTCRG
        From..to bits:   0...0
        DefaultValue:    0x1
        Access type:     read-write
        Description:     OVERRIDE FAST CHARGE

                         '1' - enable fest charge

*/
#define PRCM_AON_HFXTCTLOV0_OVFSTCRG                                 0x00000001U
#define PRCM_AON_HFXTCTLOV0_OVFSTCRG_M                               0x00000001U
#define PRCM_AON_HFXTCTLOV0_OVFSTCRG_S                               0U
/*

        Field:           SOVFSTCRG
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE FAST CHARGE

                         '1' - use ov value
                         '0' - use fsm value

*/
#define PRCM_AON_HFXTCTLOV0_SOVFSTCRG                                0x00000002U
#define PRCM_AON_HFXTCTLOV0_SOVFSTCRG_M                              0x00000002U
#define PRCM_AON_HFXTCTLOV0_SOVFSTCRG_S                              1U
/*

        Field:           FFSTCRG
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FSM FAST CHARGE

                         Start-up control for the Oscillator and Slicer Bias

*/
#define PRCM_AON_HFXTCTLOV0_FFSTCRG                                  0x00000004U
#define PRCM_AON_HFXTCTLOV0_FFSTCRG_M                                0x00000004U
#define PRCM_AON_HFXTCTLOV0_FFSTCRG_S                                2U
/*

        Field:           OVINTCAP
        From..to bits:   3...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE INTERNAL CAPACITOR ENABLE

                         '1' - enable internal capacitor

*/
#define PRCM_AON_HFXTCTLOV0_OVINTCAP_W                               2U
#define PRCM_AON_HFXTCTLOV0_OVINTCAP_M                               0x00000018U
#define PRCM_AON_HFXTCTLOV0_OVINTCAP_S                               3U
/*

        Field:           SELOVOSCEN
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECTOR OVERRIDE OSC ENABLE

                         LFOSC enable override select

*/
#define PRCM_AON_HFXTCTLOV0_SELOVOSCEN                               0x00000020U
#define PRCM_AON_HFXTCTLOV0_SELOVOSCEN_M                             0x00000020U
#define PRCM_AON_HFXTCTLOV0_SELOVOSCEN_S                             5U
/*

        Field:           OVOSCEN
        From..to bits:   6...6
        DefaultValue:    0x1
        Access type:     read-write
        Description:     OVERRIDE OSC EN

                         LFOSC enable override value

*/
#define PRCM_AON_HFXTCTLOV0_OVOSCEN                                  0x00000040U
#define PRCM_AON_HFXTCTLOV0_OVOSCEN_M                                0x00000040U
#define PRCM_AON_HFXTCTLOV0_OVOSCEN_S                                6U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HFXTCTLOV1
    Offset name:         PRCM_AON_O_HFXTCTLOV1
    Relative address:    0x7070
    Description:         HFXT CONTROL OVERRIDE REG1
    Default Value:       0x00000008

        Field:           OLDOSTRUP
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE LDO STARTUP

                         To isolate startup amp from error amp output
                         '0' - Enable switch
                         '1' - Disable switch

*/
#define PRCM_AON_HFXTCTLOV1_OLDOSTRUP                                0x00000001U
#define PRCM_AON_HFXTCTLOV1_OLDOSTRUP_M                              0x00000001U
#define PRCM_AON_HFXTCTLOV1_OLDOSTRUP_S                              0U
/*

        Field:           SOLDOSTRUP
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE LDO STARTUP

                         '0' - use FSM value
                         '1' - use OV value

*/
#define PRCM_AON_HFXTCTLOV1_SOLDOSTRUP                               0x00000002U
#define PRCM_AON_HFXTCTLOV1_SOLDOSTRUP_M                             0x00000002U
#define PRCM_AON_HFXTCTLOV1_SOLDOSTRUP_S                             1U
/*

        Field:           FFLDOSTRUP
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FAST FSM LDO STARTUP

                         To isolate startup amp from error amp output
                         '0' - Enable switch
                         '1' - Disable switch


*/
#define PRCM_AON_HFXTCTLOV1_FFLDOSTRUP                               0x00000004U
#define PRCM_AON_HFXTCTLOV1_FFLDOSTRUP_M                             0x00000004U
#define PRCM_AON_HFXTCTLOV1_FFLDOSTRUP_S                             2U
/*

        Field:           OBUFCURP
        From..to bits:   3...4
        DefaultValue:    0x1
        Access type:     read-write
        Description:     OVERRIDE BUFFER CURRENT PROGRAMMING



*/
#define PRCM_AON_HFXTCTLOV1_OBUFCURP_W                               2U
#define PRCM_AON_HFXTCTLOV1_OBUFCURP_M                               0x00000018U
#define PRCM_AON_HFXTCTLOV1_OBUFCURP_S                               3U
/*

        Field:           SOBUFCURP
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE BUFFER CURRENT PROGRAMMING

                         '0' - use FSM value
                         '1' - use OV value

*/
#define PRCM_AON_HFXTCTLOV1_SOBUFCURP                                0x00000020U
#define PRCM_AON_HFXTCTLOV1_SOBUFCURP_M                              0x00000020U
#define PRCM_AON_HFXTCTLOV1_SOBUFCURP_S                              5U
/*

        Field:           FFBUFCURP
        From..to bits:   6...7
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FAST FSM BUFFER CURRENT PROGRAMMING




*/
#define PRCM_AON_HFXTCTLOV1_FFBUFCURP_W                              2U
#define PRCM_AON_HFXTCTLOV1_FFBUFCURP_M                              0x000000C0U
#define PRCM_AON_HFXTCTLOV1_FFBUFCURP_S                              6U
/*

        Field:           OBUFRES
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE BUFFER RESISTOR

                         '0' - disable resistor
                         '1' - enable resistor

*/
#define PRCM_AON_HFXTCTLOV1_OBUFRES                                  0x00000100U
#define PRCM_AON_HFXTCTLOV1_OBUFRES_M                                0x00000100U
#define PRCM_AON_HFXTCTLOV1_OBUFRES_S                                8U
/*

        Field:           SOBUFRES
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE BUFFER RESISTOR

                         '0' - use FSM value
                         '1' - use OV value

*/
#define PRCM_AON_HFXTCTLOV1_SOBUFRES                                 0x00000200U
#define PRCM_AON_HFXTCTLOV1_SOBUFRES_M                               0x00000200U
#define PRCM_AON_HFXTCTLOV1_SOBUFRES_S                               9U
/*

        Field:           FFBUFRES
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FAST FSM BUFFER RESISTOR

                         '0' - disable resistor
                         '1' - enable resistor

*/
#define PRCM_AON_HFXTCTLOV1_FFBUFRES                                 0x00000400U
#define PRCM_AON_HFXTCTLOV1_FFBUFRES_M                               0x00000400U
#define PRCM_AON_HFXTCTLOV1_FFBUFRES_S                               10U
/*

        Field:           OXTALDET
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE XTAL DETECTION

                         '0' - disable detection
                         '1' - enable detection

*/
#define PRCM_AON_HFXTCTLOV1_OXTALDET                                 0x00000800U
#define PRCM_AON_HFXTCTLOV1_OXTALDET_M                               0x00000800U
#define PRCM_AON_HFXTCTLOV1_OXTALDET_S                               11U
/*

        Field:           SOXTALDET
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE XTAL DETECTION

                         '0' - use FSM value
                         '1' - use OV value

*/
#define PRCM_AON_HFXTCTLOV1_SOXTALDET                                0x00001000U
#define PRCM_AON_HFXTCTLOV1_SOXTALDET_M                              0x00001000U
#define PRCM_AON_HFXTCTLOV1_SOXTALDET_S                              12U
/*

        Field:           FFXTALDET
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FAST FSM XTAL DETECTION

                         Enable the XTAL mode detect control
                         '0' - disable detection
                         '1' - enable detection

*/
#define PRCM_AON_HFXTCTLOV1_FFXTALDET                                0x00002000U
#define PRCM_AON_HFXTCTLOV1_FFXTALDET_M                              0x00002000U
#define PRCM_AON_HFXTCTLOV1_FFXTALDET_S                              13U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HFXTCTLOV2
    Offset name:         PRCM_AON_O_HFXTCTLOV2
    Relative address:    0x7074
    Description:         HFXT CONTROL OVERRIDE REG1
    Default Value:       0x00000000

        Field:           HREG2ICCTH7T0
        From..to bits:   0...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HFXT REGISTER 2 INTERNAL CAPACITOR CONTROL THERMOMETRIC 7 DOWNTO 0

                         Control bits for the thermometric internal cap array on XTAL_M node

*/
#define PRCM_AON_HFXTCTLOV2_HREG2ICCTH7T0_W                          8U
#define PRCM_AON_HFXTCTLOV2_HREG2ICCTH7T0_M                          0x000000FFU
#define PRCM_AON_HFXTCTLOV2_HREG2ICCTH7T0_S                          0U
/*

        Field:           HREG2ICCBIN5T0
        From..to bits:   8...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HFXT REGISTER 2 INTERNAL CAPACITOR CONTROL BIN 5 DOWNTO 0

                         Control bits for the binary internal cap array XTAL_M node

*/
#define PRCM_AON_HFXTCTLOV2_HREG2ICCBIN5T0_W                         6U
#define PRCM_AON_HFXTCTLOV2_HREG2ICCBIN5T0_M                         0x00003F00U
#define PRCM_AON_HFXTCTLOV2_HREG2ICCBIN5T0_S                         8U
/*

        Field:           HREG3ICCTH7T0
        From..to bits:   16...23
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HFXT REGISTER 3 INTERNAL CAPACITOR CONTROL THERMOMETRIC 7 DOWNTO 0

                         Control bits for the thermometric internal cap array on XTAL_P node

*/
#define PRCM_AON_HFXTCTLOV2_HREG3ICCTH7T0_W                          8U
#define PRCM_AON_HFXTCTLOV2_HREG3ICCTH7T0_M                          0x00FF0000U
#define PRCM_AON_HFXTCTLOV2_HREG3ICCTH7T0_S                          16U
/*

        Field:           HREG3ICCBIN5T0
        From..to bits:   24...29
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HFXT REGISTER 3 INTERNAL CAPACITOR CONTROL BIN 5 DOWNTO 0

                         Control bits for the binary internal cap array XTAL_P node

*/
#define PRCM_AON_HFXTCTLOV2_HREG3ICCBIN5T0_W                         6U
#define PRCM_AON_HFXTCTLOV2_HREG3ICCBIN5T0_M                         0x3F000000U
#define PRCM_AON_HFXTCTLOV2_HREG3ICCBIN5T0_S                         24U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CKMLDOCTLAON
    Offset name:         PRCM_AON_O_CKMLDOCTLAON
    Relative address:    0x7078
    Description:         CKM LDO CONTROL AON
    Default Value:       0x00000000

        Field:           PLLREG6
        From..to bits:   0...11
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PLL REG 6

*/
#define PRCM_AON_CKMLDOCTLAON_PLLREG6_W                              12U
#define PRCM_AON_CKMLDOCTLAON_PLLREG6_M                              0x00000FFFU
#define PRCM_AON_CKMLDOCTLAON_PLLREG6_S                              0U
/*

        Field:           LDOCTLAON18
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-write
        Description:     LDO CONTROL AON bit 18

*/
#define PRCM_AON_CKMLDOCTLAON_LDOCTLAON18                            0x00001000U
#define PRCM_AON_CKMLDOCTLAON_LDOCTLAON18_M                          0x00001000U
#define PRCM_AON_CKMLDOCTLAON_LDOCTLAON18_S                          12U


/*-----------------------------------REGISTER------------------------------------
    Register name:       VREFTRIM
    Offset name:         PRCM_AON_O_VREFTRIM
    Relative address:    0x707C
    Description:         KA TRIM REG
    Default Value:       0x0050695A

        Field:           DIGKAVREFMAX
        From..to bits:   0...3
        DefaultValue:    0xA
        Access type:     read-write
        Description:     DIGITAL KEEP ALIVE VREF MAXIMUM
                         dec 10 	- 1.10V Default MAX
                         dec 9	- 1.08V
                         dec 8	- 1.06V
                         dec 7	- 1.04V
                         dec 6	- 1.02V
                         dec 5	- 1.0V Default MIN

*/
#define PRCM_AON_VREFTRIM_DIGKAVREFMAX_W                             4U
#define PRCM_AON_VREFTRIM_DIGKAVREFMAX_M                             0x0000000FU
#define PRCM_AON_VREFTRIM_DIGKAVREFMAX_S                             0U
/*

        Field:           DIGKAVREFMIN
        From..to bits:   4...7
        DefaultValue:    0x5
        Access type:     read-write
        Description:     DIGITAL KEEP ALIVE VREF MINIMUM
                         dec 10 	- 1.10V Default MAX
                         dec 9	- 1.08V
                         dec 8	- 1.06V
                         dec 7	- 1.04V
                         dec 6	- 1.02V
                         dec 5	- 1.0V Default MIN

*/
#define PRCM_AON_VREFTRIM_DIGKAVREFMIN_W                             4U
#define PRCM_AON_VREFTRIM_DIGKAVREFMIN_M                             0x000000F0U
#define PRCM_AON_VREFTRIM_DIGKAVREFMIN_S                             4U
/*

        Field:           SRAMKAVREFMAX
        From..to bits:   8...12
        DefaultValue:    0x9
        Access type:     read-write
        Description:     SRAM KEEP ALIVE VREF MAXIMUM
                         dec 9        - 0.72V Default MAX
                         dec 8 	- 0.70V
                         dec 7	- 0.68V
                         dec 6	- 0.66V
                         dec 5	- 0.64V
                         dec 4	- 0.62V
                         dec 3	- 0.60V Default MIN

*/
#define PRCM_AON_VREFTRIM_SRAMKAVREFMAX_W                            5U
#define PRCM_AON_VREFTRIM_SRAMKAVREFMAX_M                            0x00001F00U
#define PRCM_AON_VREFTRIM_SRAMKAVREFMAX_S                            8U
/*

        Field:           SRAMKAVREFMIN
        From..to bits:   13...17
        DefaultValue:    0x3
        Access type:     read-write
        Description:     SRAM KEEP ALIVE VREF MAXIMUM
                         dec 8 	- 0.70V Default MAX
                         dec 7	- 0.68V
                         dec 6	- 0.66V
                         dec 5	- 0.64V
                         dec 4	- 0.62V
                         dec 3	- 0.60V Default MIN

*/
#define PRCM_AON_VREFTRIM_SRAMKAVREFMIN_W                            5U
#define PRCM_AON_VREFTRIM_SRAMKAVREFMIN_M                            0x0003E000U
#define PRCM_AON_VREFTRIM_SRAMKAVREFMIN_S                            13U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CKMSPARE
    Offset name:         PRCM_AON_O_CKMSPARE
    Relative address:    0x7080
    Description:         CKM SPARE

                        HW connected to abgap
    Default Value:       0x00000000

        Field:           HFXTREG1SPR
        From..to bits:   0...12
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HFXT REG1 SPARE BITS

*/
#define PRCM_AON_CKMSPARE_HFXTREG1SPR_W                              13U
#define PRCM_AON_CKMSPARE_HFXTREG1SPR_M                              0x00001FFFU
#define PRCM_AON_CKMSPARE_HFXTREG1SPR_S                              0U
/*

        Field:           HFXTREG2SPR
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HFXT REG2 SPARE BITS

*/
#define PRCM_AON_CKMSPARE_HFXTREG2SPR                                0x00002000U
#define PRCM_AON_CKMSPARE_HFXTREG2SPR_M                              0x00002000U
#define PRCM_AON_CKMSPARE_HFXTREG2SPR_S                              13U
/*

        Field:           HFXTREG3SPR
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HFXT REG1 SPARE BITS

*/
#define PRCM_AON_CKMSPARE_HFXTREG3SPR                                0x00004000U
#define PRCM_AON_CKMSPARE_HFXTREG3SPR_M                              0x00004000U
#define PRCM_AON_CKMSPARE_HFXTREG3SPR_S                              14U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FCLKREQDLY
    Offset name:         PRCM_AON_O_FCLKREQDLY
    Relative address:    0x708C
    Description:         FAST CLK REQUEST DELAY

                        host clock settling time in FSM
    Default Value:       0x00000023

        Field:           VAL
        From..to bits:   0...3
        DefaultValue:    0x3
        Access type:     read-write
        Description:     VAL

                         time (sclk) from primary CLK req until FSM enables CKM LDO
                         0 - 1 slow CLK cycle delay
                         1 - 2 sclk cycle delays
                         2 - 3 sclk cycle delay
                         ...

*/
#define PRCM_AON_FCLKREQDLY_VAL_W                                    4U
#define PRCM_AON_FCLKREQDLY_VAL_M                                    0x0000000FU
#define PRCM_AON_FCLKREQDLY_VAL_S                                    0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FCLKLDODLY
    Offset name:         PRCM_AON_O_FCLKLDODLY
    Relative address:    0x7090
    Description:         FAST CLK LDO DELAY

                        primary clock FSM timers
    Default Value:       0x00000010

        Field:           LDOIBIASDLY
        From..to bits:   0...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     settling time (sclk) for LDO IBIAS:

                         time from FSM enables IBIAS to the time it enables the ldo
                         (need to add 1 to value in register)
                         0 - 1 cycle delay
                         1 - 2 cycle delay

*/
#define PRCM_AON_FCLKLDODLY_LDOIBIASDLY_W                            4U
#define PRCM_AON_FCLKLDODLY_LDOIBIASDLY_M                            0x0000000FU
#define PRCM_AON_FCLKLDODLY_LDOIBIASDLY_S                            0U
/*

        Field:           LDOENDLY
        From..to bits:   4...7
        DefaultValue:    0x1
        Access type:     read-write
        Description:     settling time (sclk) for slicer LDO en. (at least 3-5 slow clks minimum):
                         time from FSM enables the slicer LDO to the time it enables the ldo startup
                         (need to add 1 to value in register)
                         0 - 1 cycle delay
                         1 - 2 cycle delay

*/
#define PRCM_AON_FCLKLDODLY_LDOENDLY_W                               4U
#define PRCM_AON_FCLKLDODLY_LDOENDLY_M                               0x000000F0U
#define PRCM_AON_FCLKLDODLY_LDOENDLY_S                               4U
/*

        Field:           BIASENDLY
        From..to bits:   16...17
        DefaultValue:    0x0
        Access type:     read-write
        Description:     delay time for LDO STARTUP to slicer enable or osc_sli_bias_startup
                         (need to add 1 to value in register)
                         0 - 1 cycle delay
                         1 - 2 cycle delay

*/
#define PRCM_AON_FCLKLDODLY_BIASENDLY_W                              2U
#define PRCM_AON_FCLKLDODLY_BIASENDLY_M                              0x00030000U
#define PRCM_AON_FCLKLDODLY_BIASENDLY_S                              16U
/*

        Field:           FCRGDISDLY
        From..to bits:   18...20
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FAST CHARGE DISABLE DELAY

                         time (sclk) from DIS FAST CHARGE to SOC BUF or RF BUF
                         (need to add 1 to value in register)

                         0 - 1 slow CLK cycle delay
                         1 - 2 sclk cycle delays
                         2 - 3 sclk cycle delay
                         ...


*/
#define PRCM_AON_FCLKLDODLY_FCRGDISDLY_W                             3U
#define PRCM_AON_FCLKLDODLY_FCRGDISDLY_M                             0x001C0000U
#define PRCM_AON_FCLKLDODLY_FCRGDISDLY_S                             18U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CKMLDOCTRL
    Offset name:         PRCM_AON_O_CKMLDOCTRL
    Relative address:    0x70A8
    Description:         CKM LDO CONTROL

                        primary LDO configurations
    Default Value:       0x00000801

        Field:           LDOEN
        From..to bits:   0...0
        DefaultValue:    0x1
        Access type:     read-only
        Description:     FSM LDO ENABLE

                         CKM LDO

*/
#define PRCM_AON_CKMLDOCTRL_LDOEN                                    0x00000001U
#define PRCM_AON_CKMLDOCTRL_LDOEN_M                                  0x00000001U
#define PRCM_AON_CKMLDOCTRL_LDOEN_S                                  0U
/*

        Field:           OVLDOEN
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE LDO ENABLE

                         override value for CKM LDO

*/
#define PRCM_AON_CKMLDOCTRL_OVLDOEN                                  0x00000002U
#define PRCM_AON_CKMLDOCTRL_OVLDOEN_M                                0x00000002U
#define PRCM_AON_CKMLDOCTRL_OVLDOEN_S                                1U
/*

        Field:           SELOVLDOEN
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE LDO ENABLE

                         '1' - use OV value
                         '0' - use fsm value

*/
#define PRCM_AON_CKMLDOCTRL_SELOVLDOEN                               0x00000004U
#define PRCM_AON_CKMLDOCTRL_SELOVLDOEN_M                             0x00000004U
#define PRCM_AON_CKMLDOCTRL_SELOVLDOEN_S                             2U
/*

        Field:           FFSMCMBIEN
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FAST FSM CKM BIAS ENABLE

                         Enable Oscillator and Slicer Bias

*/
#define PRCM_AON_CKMLDOCTRL_FFSMCMBIEN                               0x00000008U
#define PRCM_AON_CKMLDOCTRL_FFSMCMBIEN_M                             0x00000008U
#define PRCM_AON_CKMLDOCTRL_FFSMCMBIEN_S                             3U
/*

        Field:           OVFCLKMBIEN
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE FAST CLK MODULE BIAS ENABLE

                         override value for CKM bias en

*/
#define PRCM_AON_CKMLDOCTRL_OVFCLKMBIEN                              0x00000010U
#define PRCM_AON_CKMLDOCTRL_OVFCLKMBIEN_M                            0x00000010U
#define PRCM_AON_CKMLDOCTRL_OVFCLKMBIEN_S                            4U
/*

        Field:           SELOVFCLKMBIEN
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE FAST CLK MODULE BIAS ENABLE

                         1: select override option for CKM bias en 0:CKM bias en driven by FSM

*/
#define PRCM_AON_CKMLDOCTRL_SELOVFCLKMBIEN                           0x00000020U
#define PRCM_AON_CKMLDOCTRL_SELOVFCLKMBIEN_M                         0x00000020U
#define PRCM_AON_CKMLDOCTRL_SELOVFCLKMBIEN_S                         5U
/*

        Field:           FFLDOIBIAS
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FAST FSM LDO IBIAS



*/
#define PRCM_AON_CKMLDOCTRL_FFLDOIBIAS                               0x00000040U
#define PRCM_AON_CKMLDOCTRL_FFLDOIBIAS_M                             0x00000040U
#define PRCM_AON_CKMLDOCTRL_FFLDOIBIAS_S                             6U
/*

        Field:           OFLDOIBIAS
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE FAST LDO IBIAS

                         override value for LDO IBIAS

*/
#define PRCM_AON_CKMLDOCTRL_OFLDOIBIAS                               0x00000080U
#define PRCM_AON_CKMLDOCTRL_OFLDOIBIAS_M                             0x00000080U
#define PRCM_AON_CKMLDOCTRL_OFLDOIBIAS_S                             7U
/*

        Field:           SOFLDOIBIAS
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE FAST LDO IBIAS

                         1: select override option for LDO ibias en
                         0: use FSM value

*/
#define PRCM_AON_CKMLDOCTRL_SOFLDOIBIAS                              0x00000100U
#define PRCM_AON_CKMLDOCTRL_SOFLDOIBIAS_M                            0x00000100U
#define PRCM_AON_CKMLDOCTRL_SOFLDOIBIAS_S                            8U
/*

        Field:           OVRFCISO
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE FAST CLK MODULE BIAS ENABLE

                         override value for CKM bias en

*/
#define PRCM_AON_CKMLDOCTRL_OVRFCISO                                 0x00000200U
#define PRCM_AON_CKMLDOCTRL_OVRFCISO_M                               0x00000200U
#define PRCM_AON_CKMLDOCTRL_OVRFCISO_S                               9U
/*

        Field:           SOVRFCISO
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE FAST CLK MODULE BIAS ENABLE

                         override value for CKM bias en

*/
#define PRCM_AON_CKMLDOCTRL_SOVRFCISO                                0x00000400U
#define PRCM_AON_CKMLDOCTRL_SOVRFCISO_M                              0x00000400U
#define PRCM_AON_CKMLDOCTRL_SOVRFCISO_S                              10U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FCLKFSMDLY
    Offset name:         PRCM_AON_O_FCLKFSMDLY
    Relative address:    0x70AC
    Description:         Controls the sequential shutdown timing of the fast clock domain when a clock-off request is received.
                        The three fields define an accumulated delay chain -
                        each field's programmed value is added on top of the previous step's total,
                        guaranteeing a fixed ordering of: clock disable - isolation assert - power off.
                        A minimum gap of 1 slow-clock cycle is enforced between each step, even if a field is programmed to zero.
    Default Value:       0x00000000

        Field:           FCLKDISHFXTD
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Additional slow-clock cycles after isolation is asserted before the HFXT oscillator and LDO are powered off.
                         Ensures isolation is fully stable before power is removed.

                         0 - 1 sclk cycle delay = iso enable delay + 31.25us
                         1 - 2 sclk cycle delay = iso enable delay +62.5us
                         2 - 3 sclk cycle delay = iso enable delay +93.75us
                         ...

*/
#define PRCM_AON_FCLKFSMDLY_FCLKDISHFXTD_W                           3U
#define PRCM_AON_FCLKFSMDLY_FCLKDISHFXTD_M                           0x00000007U
#define PRCM_AON_FCLKFSMDLY_FCLKDISHFXTD_S                           0U
/*

        Field:           FCLKENISOD
        From..to bits:   3...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Additional slow-clock cycles after the clock has been disabled before the isolation is asserted.
                         Allows the clock output to fully settle before the domain is isolated.

                         0 - 1 sclk cycle delay = clock disable delay + 31.25us
                         1 - 2 sclk cycle delay = clock disable delay +62.5us
                         2 - 3 sclk cycle delay = clock disable delay +93.75us
                         ...

*/
#define PRCM_AON_FCLKFSMDLY_FCLKENISOD_W                             3U
#define PRCM_AON_FCLKFSMDLY_FCLKENISOD_M                             0x00000038U
#define PRCM_AON_FCLKFSMDLY_FCLKENISOD_S                             3U
/*

        Field:           FCLKDISCLKD
        From..to bits:   6...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Number of slow-clock cycles after entering the clock-stop sequence before the fast clock output to the SOC is disabled.
                         This is the first step - the clock is still running until this delay expires.

                         0 - 1 sclk cycle delay = 31.25us
                         1 - 2 sclk cycle delay = 62.5us
                         2 - 3 sclk cycle delay = 93.75us
                         ...

*/
#define PRCM_AON_FCLKFSMDLY_FCLKDISCLKD_W                            3U
#define PRCM_AON_FCLKFSMDLY_FCLKDISCLKD_M                            0x000001C0U
#define PRCM_AON_FCLKFSMDLY_FCLKDISCLKD_S                            6U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CLKSLIEN
    Offset name:         PRCM_AON_O_CLKSLIEN
    Relative address:    0x70B0
    Description:         CLK SLICER ENABLE

                        enable options for primary slicer
    Default Value:       0x00000001

        Field:           FSM
        From..to bits:   0...0
        DefaultValue:    0x1
        Access type:     read-only
        Description:     FSM SLICER ENABLE

                         Enable the Slicer

*/
#define PRCM_AON_CLKSLIEN_FSM                                        0x00000001U
#define PRCM_AON_CLKSLIEN_FSM_M                                      0x00000001U
#define PRCM_AON_CLKSLIEN_FSM_S                                      0U
/*

        Field:           OV
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     override value for primary slicer enable signal

*/
#define PRCM_AON_CLKSLIEN_OV                                         0x00000002U
#define PRCM_AON_CLKSLIEN_OV_M                                       0x00000002U
#define PRCM_AON_CLKSLIEN_OV_S                                       1U
/*

        Field:           SELOV
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     1: select override value for primary slicer en : 0: primary slicer enable from FSM

*/
#define PRCM_AON_CLKSLIEN_SELOV                                      0x00000004U
#define PRCM_AON_CLKSLIEN_SELOV_M                                    0x00000004U
#define PRCM_AON_CLKSLIEN_SELOV_S                                    2U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CLKSLIITRIM
    Offset name:         PRCM_AON_O_CLKSLIITRIM
    Relative address:    0x70B4
    Description:         CLK SLICER ITRIM

                        primary slicer trimming register
    Default Value:       0x00000002

        Field:           OV
        From..to bits:   0...2
        DefaultValue:    0x2
        Access type:     read-write
        Description:     OVERRIDE

                         Control the Slicer Stg1 current in steps of 25uA (nom, 27C)
                         000 - 50uA
                         010 - 100uA (default)
                         111 - 225uA

*/
#define PRCM_AON_CLKSLIITRIM_OV_W                                    3U
#define PRCM_AON_CLKSLIITRIM_OV_M                                    0x00000007U
#define PRCM_AON_CLKSLIITRIM_OV_S                                    0U
/*

        Field:           SELOV
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     1: select override value for primary slicer trimming over max hold logic : 0: select max hold logic :  : the override value should be written first and then the sel_ov_*; after writing the sel_ov_* the value of the override cannot be changed.

*/
#define PRCM_AON_CLKSLIITRIM_SELOV                                   0x00000008U
#define PRCM_AON_CLKSLIITRIM_SELOV_M                                 0x00000008U
#define PRCM_AON_CLKSLIITRIM_SELOV_S                                 3U
/*

        Field:           FS
        From..to bits:   4...6
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Control the Slicer Stg1 current in steps of 25uA (nom, 27C)
                         000 - 50uA
                         010 - 100uA (default)
                         111 - 225uA

*/
#define PRCM_AON_CLKSLIITRIM_FS_W                                    3U
#define PRCM_AON_CLKSLIITRIM_FS_M                                    0x00000070U
#define PRCM_AON_CLKSLIITRIM_FS_S                                    4U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CKMSLIRTRIM
    Offset name:         PRCM_AON_O_CKMSLIRTRIM
    Relative address:    0x70B8
    Description:         CKM clock rtrim cfg register
    Default Value:       0x00000000

        Field:           OV
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE CLKM RTRIM

                         Rtrim bits for the ConstantGm Bias resistor

*/
#define PRCM_AON_CKMSLIRTRIM_OV_W                                    3U
#define PRCM_AON_CKMSLIRTRIM_OV_M                                    0x00000007U
#define PRCM_AON_CKMSLIRTRIM_OV_S                                    0U
/*

        Field:           SELOV
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     '1' - use ov value
                         '0' - use fuse value

*/
#define PRCM_AON_CKMSLIRTRIM_SELOV                                   0x00000008U
#define PRCM_AON_CKMSLIRTRIM_SELOV_M                                 0x00000008U
#define PRCM_AON_CKMSLIRTRIM_SELOV_S                                 3U
/*

        Field:           FS
        From..to bits:   4...6
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE CLKM RTRIM

                         Rtrim bits for the ConstantGm Bias resistor

*/
#define PRCM_AON_CKMSLIRTRIM_FS_W                                    3U
#define PRCM_AON_CKMSLIRTRIM_FS_M                                    0x00000070U
#define PRCM_AON_CKMSLIRTRIM_FS_S                                    4U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LFOSCCTRL
    Offset name:         PRCM_AON_O_LFOSCCTRL
    Relative address:    0x70C0
    Description:         LFOSC CONTROL
    Default Value:       0x00000000

        Field:           LFOLDOTCTRL
        From..to bits:   0...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     LFOSC LDO TEST CONTROL

                         LDO test control bits

*/
#define PRCM_AON_LFOSCCTRL_LFOLDOTCTRL_W                             2U
#define PRCM_AON_LFOSCCTRL_LFOLDOTCTRL_M                             0x00000003U
#define PRCM_AON_LFOSCCTRL_LFOLDOTCTRL_S                             0U
/*

        Field:           LFOLTCHEN
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     LFOSC LATCH ENABLE

                         Enable for the latches

*/
#define PRCM_AON_LFOSCCTRL_LFOLTCHEN                                 0x00000004U
#define PRCM_AON_LFOSCCTRL_LFOLTCHEN_M                               0x00000004U
#define PRCM_AON_LFOSCCTRL_LFOLTCHEN_S                               2U
/*

        Field:           LFOCHPMOD
        From..to bits:   3...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     LFOSC COMP HP MODE

                         HP_MODE to increase the frequency accuracy
                         (reduce supply sensitivity)

*/
#define PRCM_AON_LFOSCCTRL_LFOCHPMOD_W                               2U
#define PRCM_AON_LFOSCCTRL_LFOCHPMOD_M                               0x00000018U
#define PRCM_AON_LFOSCCTRL_LFOCHPMOD_S                               3U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HFXTXTLITRIM
    Offset name:         PRCM_AON_O_HFXTXTLITRIM
    Relative address:    0x70C4
    Description:         HFXT itrim cfg register
    Default Value:       0x000BEF00

        Field:           SELOV
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     1: select override value for osc trimming : 0: Logic select between normal and boost values

*/
#define PRCM_AON_HFXTXTLITRIM_SELOV                                  0x00000001U
#define PRCM_AON_HFXTXTLITRIM_SELOV_M                                0x00000001U
#define PRCM_AON_HFXTXTLITRIM_SELOV_S                                0U
/*

        Field:           FSNORMGN
        From..to bits:   1...5
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE normal gain value

*/
#define PRCM_AON_HFXTXTLITRIM_FSNORMGN_W                             5U
#define PRCM_AON_HFXTXTLITRIM_FSNORMGN_M                             0x0000003EU
#define PRCM_AON_HFXTXTLITRIM_FSNORMGN_S                             1U
/*

        Field:           FSM
        From..to bits:   6...10
        DefaultValue:    0x1C
        Access type:     read-only
        Description:     final XTAL oscillator trimming value to CLKM

*/
#define PRCM_AON_HFXTXTLITRIM_FSM_W                                  5U
#define PRCM_AON_HFXTXTLITRIM_FSM_M                                  0x000007C0U
#define PRCM_AON_HFXTXTLITRIM_FSM_S                                  6U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HFXTBUFCTL
    Offset name:         PRCM_AON_O_HFXTBUFCTL
    Relative address:    0x70D0
    Description:         HFXT BUFFER CONTROL
    Default Value:       0x00000024

        Field:           OVCRBUFEN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     override core buf enable value

*/
#define PRCM_AON_HFXTBUFCTL_OVCRBUFEN                                0x00000001U
#define PRCM_AON_HFXTBUFCTL_OVCRBUFEN_M                              0x00000001U
#define PRCM_AON_HFXTBUFCTL_OVCRBUFEN_S                              0U
/*

        Field:           SELOVCRBUFEN
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE CORE BUFFER ENABLE

                         select override value or FSM
                         '1' - override
                         '0' - FSM

*/
#define PRCM_AON_HFXTBUFCTL_SELOVCRBUFEN                             0x00000002U
#define PRCM_AON_HFXTBUFCTL_SELOVCRBUFEN_M                           0x00000002U
#define PRCM_AON_HFXTBUFCTL_SELOVCRBUFEN_S                           1U
/*

        Field:           FSMCRBUFEN
        From..to bits:   2...2
        DefaultValue:    0x1
        Access type:     read-only
        Description:     FAST FSM CORE BUFFER ENABLE

                         core buf enable status

*/
#define PRCM_AON_HFXTBUFCTL_FSMCRBUFEN                               0x00000004U
#define PRCM_AON_HFXTBUFCTL_FSMCRBUFEN_M                             0x00000004U
#define PRCM_AON_HFXTBUFCTL_FSMCRBUFEN_S                             2U
/*

        Field:           OVDBUFEN
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     override digital buffer enable value

*/
#define PRCM_AON_HFXTBUFCTL_OVDBUFEN                                 0x00000008U
#define PRCM_AON_HFXTBUFCTL_OVDBUFEN_M                               0x00000008U
#define PRCM_AON_HFXTBUFCTL_OVDBUFEN_S                               3U
/*

        Field:           SELOVDBUFEN
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE DIGITAL BUFFER ENABLE

                          select override value or FSM
                         '1' - override
                         '0' - FSM

*/
#define PRCM_AON_HFXTBUFCTL_SELOVDBUFEN                              0x00000010U
#define PRCM_AON_HFXTBUFCTL_SELOVDBUFEN_M                            0x00000010U
#define PRCM_AON_HFXTBUFCTL_SELOVDBUFEN_S                            4U
/*

        Field:           FSMDBUFEN
        From..to bits:   5...5
        DefaultValue:    0x1
        Access type:     read-only
        Description:     FSM DIGITAL BUFFER ENABLE

                         dig buf enable status

*/
#define PRCM_AON_HFXTBUFCTL_FSMDBUFEN                                0x00000020U
#define PRCM_AON_HFXTBUFCTL_FSMDBUFEN_M                              0x00000020U
#define PRCM_AON_HFXTBUFCTL_FSMDBUFEN_S                              5U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HFXTOSCDLY
    Offset name:         PRCM_AON_O_HFXTOSCDLY
    Relative address:    0x70D4
    Description:         HFXT OSCILLATOR DELAY

                        XTAL OSC normal trim
    Default Value:       0x00002CFF

        Field:           XOSCENDLY
        From..to bits:   0...7
        DefaultValue:    0xFF
        Access type:     read-write
        Description:     START CORE

                         time (sclk) while fast CLK  FSM slicer is enabled and osc_and_sli_bias to boost mode or to disable osc mode (not in xtal)
                         need to add 1 to value in register)
                         0 - 1 cycle delay
                         1 - 2 cycle delay

*/
#define PRCM_AON_HFXTOSCDLY_XOSCENDLY_W                              8U
#define PRCM_AON_HFXTOSCDLY_XOSCENDLY_M                              0x000000FFU
#define PRCM_AON_HFXTOSCDLY_XOSCENDLY_S                              0U
/*

        Field:           VAL
        From..to bits:   8...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     time (sclk) while osc itrim gets normal value before moving to next state of opening the buffer in the clock FSM
                         (need to add 1 to value in register)

                         0 - 1 slow CLK cycle delay
                         1 - 2 * 8 sclk cycle delays
                         2 - 3 * 8 sclk cycle delay
                         ...
                         write [8:3] as 250us resolution
                         read [8:0] - reflect the multiplication by 8 already

*/
#define PRCM_AON_HFXTOSCDLY_VAL_W                                    2U
#define PRCM_AON_HFXTOSCDLY_VAL_M                                    0x00000300U
#define PRCM_AON_HFXTOSCDLY_VAL_S                                    8U
/*

        Field:           FSOCBUFENDLY
        From..to bits:   10...12
        DefaultValue:    0x3
        Access type:     read-write
        Description:     FAST SOC BUFFER ENABLE DELAY

                         time (sclk) from fast charge is set low to soc buffer enable
                         (need to add 1 to value in register)

                         0 - 1 slow CLK cycle delay
                         1 - 2 sclk cycle delays
                         2 - 3 sclk cycle delay
                         ...


*/
#define PRCM_AON_HFXTOSCDLY_FSOCBUFENDLY_W                           3U
#define PRCM_AON_HFXTOSCDLY_FSOCBUFENDLY_M                           0x00001C00U
#define PRCM_AON_HFXTOSCDLY_FSOCBUFENDLY_S                           10U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HFXTSHDCTL
    Offset name:         PRCM_AON_O_HFXTSHDCTL
    Relative address:    0x70DC
    Description:         HFXT SHADOW CONTROL
    Default Value:       0x00000035

        Field:           LDOVOUT
        From..to bits:   0...3
        DefaultValue:    0x5
        Access type:     read-write
        Description:     LDO VOUT

                         LDO output voltage trim, VOUT_TRIM<3:0>
                         LSB = 20mV.
                         For 1.2V output, trim = 5

*/
#define PRCM_AON_HFXTSHDCTL_LDOVOUT_W                                4U
#define PRCM_AON_HFXTSHDCTL_LDOVOUT_M                                0x0000000FU
#define PRCM_AON_HFXTSHDCTL_LDOVOUT_S                                0U
/*

        Field:           HPMODEN
        From..to bits:   4...4
        DefaultValue:    0x1
        Access type:     read-write
        Description:     HP MODE ENABLE

                         clock module HP mode enable value to push towards dummy once FSM is SLI_LDO_EN

*/
#define PRCM_AON_HFXTSHDCTL_HPMODEN                                  0x00000010U
#define PRCM_AON_HFXTSHDCTL_HPMODEN_M                                0x00000010U
#define PRCM_AON_HFXTSHDCTL_HPMODEN_S                                4U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ECLKREQDLY
    Offset name:         PRCM_AON_O_ECLKREQDLY
    Relative address:    0x70E4
    Description:         EXTERNAL CLOCK REQUEST DELAY

                        XTAL OSC normal trim
    Default Value:       0x00000150

        Field:           VAL
        From..to bits:   3...10
        DefaultValue:    0x2A
        Access type:     read-write
        Description:     time (sclk) while fast CLK FSM move from ext_CLK_req_wait state to to buffer enable or ip buffer enable
                         resolution 250us
                         (need to add 1 to value in register)

                         0 - 1 slow CLK cycle delay
                         1 - 2 * 8 sclk cycle delays
                         2 - 3 * 8 sclk cycle delay
                         ...
                         write [10:3] as 250us resolution
                         read [10:0] - reflect the multiplication by 8 already

*/
#define PRCM_AON_ECLKREQDLY_VAL_W                                    8U
#define PRCM_AON_ECLKREQDLY_VAL_M                                    0x000007F8U
#define PRCM_AON_ECLKREQDLY_VAL_S                                    3U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HFXTOSCGN
    Offset name:         PRCM_AON_O_HFXTOSCGN
    Relative address:    0x70E8
    Description:         HFXT OSC GAIN

                        XTAL oscillator gain control cfg register
    Default Value:       0x0000068F

        Field:           BOOST
        From..to bits:   0...4
        DefaultValue:    0xF
        Access type:     read-write
        Description:     Control the Oscillator current in steps of 50uA (nom, 27C)
                         x10000 - 100uA
                         x10100 - 300uA (default)
                         x01111 - 1.65mA
                         Note - MSB is inverted

*/
#define PRCM_AON_HFXTOSCGN_BOOST_W                                   5U
#define PRCM_AON_HFXTOSCGN_BOOST_M                                   0x0000001FU
#define PRCM_AON_HFXTOSCGN_BOOST_S                                   0U
/*

        Field:           OVNORM
        From..to bits:   5...9
        DefaultValue:    0x14
        Access type:     read-write
        Description:     OVERRIDE NORMAL

                         gain for normal mode - when enabling

*/
#define PRCM_AON_HFXTOSCGN_OVNORM_W                                  5U
#define PRCM_AON_HFXTOSCGN_OVNORM_M                                  0x000003E0U
#define PRCM_AON_HFXTOSCGN_OVNORM_S                                  5U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FASTCLKFSM
    Offset name:         PRCM_AON_O_FASTCLKFSM
    Relative address:    0x70F0
    Description:         FAST CLK FSM
    Default Value:       0x00000000

        Field:           ISNEEDED
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     fast clock detection FSM indication that XTAL oscillator was detected

*/
#define PRCM_AON_FASTCLKFSM_ISNEEDED                                 0x00000001U
#define PRCM_AON_FASTCLKFSM_ISNEEDED_M                               0x00000001U
#define PRCM_AON_FASTCLKFSM_ISNEEDED_S                               0U
/*

        Field:           FSM
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FSM OSC ENABLE

                         Enable the Oscillator

*/
#define PRCM_AON_FASTCLKFSM_FSM                                      0x00000002U
#define PRCM_AON_FASTCLKFSM_FSM_M                                    0x00000002U
#define PRCM_AON_FASTCLKFSM_FSM_S                                    1U
/*

        Field:           CMXTMODSNS
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CM XTAL MODE SENSE

                         Read value of CLK_IN_PRIMARY_M (XTAL_M) input

*/
#define PRCM_AON_FASTCLKFSM_CMXTMODSNS                               0x00000004U
#define PRCM_AON_FASTCLKFSM_CMXTMODSNS_M                             0x00000004U
#define PRCM_AON_FASTCLKFSM_CMXTMODSNS_S                             2U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CLKREQPP
    Offset name:         PRCM_AON_O_CLKREQPP
    Relative address:    0x70F4
    Description:         CLOCK REQUEST PUSH PULL ENABLE

                        cfg option for the clock to the host
    Default Value:       0x00000000

        Field:           VAL
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     '1' - enables push pull

*/
#define PRCM_AON_CLKREQPP_VAL                                        0x00000001U
#define PRCM_AON_CLKREQPP_VAL_M                                      0x00000001U
#define PRCM_AON_CLKREQPP_VAL_S                                      0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FCLKVLDEXNDLY
    Offset name:         PRCM_AON_O_FCLKVLDEXNDLY
    Relative address:    0x70FC
    Description:         FAST CLK VALID EXTEND DELAY

                        timers for stopping the primary clock
    Default Value:       0x00000000

        Field:           VAL
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     time (sclk) from primary clock valid goes down to the point when the clock actually stops
                         (need to add 1 to value in register)
                         0 - 1 cycle delay
                         1 - 2 cycle delay

*/
#define PRCM_AON_FCLKVLDEXNDLY_VAL_W                                 3U
#define PRCM_AON_FCLKVLDEXNDLY_VAL_M                                 0x00000007U
#define PRCM_AON_FCLKVLDEXNDLY_VAL_S                                 0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       EXITSLPDLY
    Offset name:         PRCM_AON_O_EXITSLPDLY
    Relative address:    0x7100
    Description:         EXIT SLEEP DELAY
    Default Value:       0x00000000

        Field:           VAL
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     time (sclk) from IPs stop asking for primary clock to the time the valid will go down
                         (need to add 1 to value in register)
                         0 - 1 cycle delay
                         1 - 2 cycle delay

*/
#define PRCM_AON_EXITSLPDLY_VAL_W                                    3U
#define PRCM_AON_EXITSLPDLY_VAL_M                                    0x00000007U
#define PRCM_AON_EXITSLPDLY_VAL_S                                    0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PLLHFXTUV
    Offset name:         PRCM_AON_O_PLLHFXTUV
    Relative address:    0x7104
    Description:         PLL and HFXT USE VALID
    Default Value:       0x00000008

        Field:           PUAAONVLD
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PLL SHARING USE AAON VLD
                         do we wish to check if AAON is ON prior setting PLL REQ
                         1- use AAON is ON indication
                         0- skip AAON is ON indication

*/
#define PRCM_AON_PLLHFXTUV_PUAAONVLD                                 0x00000001U
#define PRCM_AON_PLLHFXTUV_PUAAONVLD_M                               0x00000001U
#define PRCM_AON_PLLHFXTUV_PUAAONVLD_S                               0U
/*

        Field:           FUAAONSLP
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FREF USE AAON SLEEP

                         do we wish to check if AAON is in SLEEP prior FREF CLK STOP
                         1- use AAON SLEEP indication
                         0- skip AAON SLEEP indication

*/
#define PRCM_AON_PLLHFXTUV_FUAAONSLP                                 0x00000002U
#define PRCM_AON_PLLHFXTUV_FUAAONSLP_M                               0x00000002U
#define PRCM_AON_PLLHFXTUV_FUAAONSLP_S                               1U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FCLK
    Offset name:         PRCM_AON_O_FCLK
    Relative address:    0x7108
    Description:         fast CLK control over selectors and overrides
    Default Value:       0x00000840

        Field:           SELOVVAL
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE VALUE

                         fast CLK valid select
                         Override fref valid

*/
#define PRCM_AON_FCLK_SELOVVAL                                       0x00000010U
#define PRCM_AON_FCLK_SELOVVAL_M                                     0x00000010U
#define PRCM_AON_FCLK_SELOVVAL_S                                     4U
/*

        Field:           OVVAL
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE VALUE

                         fast CLK valid override
                         Override fref valid

*/
#define PRCM_AON_FCLK_OVVAL                                          0x00000020U
#define PRCM_AON_FCLK_OVVAL_M                                        0x00000020U
#define PRCM_AON_FCLK_OVVAL_S                                        5U
/*

        Field:           VAL
        From..to bits:   6...6
        DefaultValue:    0x1
        Access type:     read-only
        Description:     primary clock valid indication status

*/
#define PRCM_AON_FCLK_VAL                                            0x00000040U
#define PRCM_AON_FCLK_VAL_M                                          0x00000040U
#define PRCM_AON_FCLK_VAL_S                                          6U
/*

        Field:           SELOVREQOUT
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     fast CLK request out select
                         Override CLK req to pad (A)

*/
#define PRCM_AON_FCLK_SELOVREQOUT                                    0x00000080U
#define PRCM_AON_FCLK_SELOVREQOUT_M                                  0x00000080U
#define PRCM_AON_FCLK_SELOVREQOUT_S                                  7U
/*

        Field:           OVREQOUT
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     fast CLK request out override
                         Override CLK req to pad (A)

*/
#define PRCM_AON_FCLK_OVREQOUT                                       0x00000100U
#define PRCM_AON_FCLK_OVREQOUT_M                                     0x00000100U
#define PRCM_AON_FCLK_OVREQOUT_S                                     8U
/*

        Field:           SELOVREQGZ
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     fast CLK request gz select
                         Override CLK req to pad (GZ)

*/
#define PRCM_AON_FCLK_SELOVREQGZ                                     0x00000200U
#define PRCM_AON_FCLK_SELOVREQGZ_M                                   0x00000200U
#define PRCM_AON_FCLK_SELOVREQGZ_S                                   9U
/*

        Field:           OVREQGZ
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-write
        Description:     fast CLK request gz override
                         Override CLK req to pad (GZ)

*/
#define PRCM_AON_FCLK_OVREQGZ                                        0x00000400U
#define PRCM_AON_FCLK_OVREQGZ_M                                      0x00000400U
#define PRCM_AON_FCLK_OVREQGZ_S                                      10U
/*

        Field:           FSMREQIN
        From..to bits:   11...11
        DefaultValue:    0x1
        Access type:     read-only
        Description:     primary clock request indication to FSM

*/
#define PRCM_AON_FCLK_FSMREQIN                                       0x00000800U
#define PRCM_AON_FCLK_FSMREQIN_M                                     0x00000800U
#define PRCM_AON_FCLK_FSMREQIN_S                                     11U
/*

        Field:           USEBGEN
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FREF to USE BG EN

                         do we wish to check if PMS BG is enabled prior setting FREF REQ
                         1- check for BG EN first
                         0- skip checking if BG is enabled

*/
#define PRCM_AON_FCLK_USEBGEN                                        0x00001000U
#define PRCM_AON_FCLK_USEBGEN_M                                      0x00001000U
#define PRCM_AON_FCLK_USEBGEN_S                                      12U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FCLKDURDLY
    Offset name:         PRCM_AON_O_FCLKDURDLY
    Relative address:    0x710C
    Description:         Primary TMUX CFG
    Default Value:       0x00000000

        Field:           STOP
        From..to bits:   0...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     time (sclk) from end of CLK_STOP state elapse to CLK_OFF
                         '0' - 1 slow clk
                         '1' - 2 slow clk
                         '2' - 3 slow clk
                         '3' - 4 slow clk

*/
#define PRCM_AON_FCLKDURDLY_STOP_W                                   2U
#define PRCM_AON_FCLKDURDLY_STOP_M                                   0x00000003U
#define PRCM_AON_FCLKDURDLY_STOP_S                                   0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FREFDET
    Offset name:         PRCM_AON_O_FREFDET
    Relative address:    0x7110
    Description:         FREF DETECTION
    Default Value:       0x00000002

        Field:           SELOV
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     '1' - fref detection value to pll sharing will be override
                         '0' - fast CLK fsm (fref) value is selected

*/
#define PRCM_AON_FREFDET_SELOV                                       0x00000001U
#define PRCM_AON_FREFDET_SELOV_M                                     0x00000001U
#define PRCM_AON_FREFDET_SELOV_S                                     0U
/*

        Field:           OV
        From..to bits:   1...3
        DefaultValue:    0x1
        Access type:     read-write
        Description:     0: 10MHz
                         1: 26MHz
                         2: 40MHz
                         3: 52MHz
                         4: 48MHz

*/
#define PRCM_AON_FREFDET_OV_W                                        3U
#define PRCM_AON_FREFDET_OV_M                                        0x0000000EU
#define PRCM_AON_FREFDET_OV_S                                        1U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FCLKFSMSOPOV
    Offset name:         PRCM_AON_O_FCLKFSMSOPOV
    Relative address:    0x7114
    Description:         this is a SOP OV reg, which is a shadow register.
                        user need to lower ELP CLK req and rise it again in order for the OV reg to take action.
    Default Value:       0x00000000

        Field:           SEL
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     '1' - use sop override for fast CLK fsm
                         '0' - use sop status

*/
#define PRCM_AON_FCLKFSMSOPOV_SEL                                    0x00000001U
#define PRCM_AON_FCLKFSMSOPOV_SEL_M                                  0x00000001U
#define PRCM_AON_FCLKFSMSOPOV_SEL_S                                  0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PMCIOSPAR
    Offset name:         PRCM_AON_O_PMCIOSPAR
    Relative address:    0x7124
    Description:         PMCIO SPARE REG

                        HW connected to PMCIO
    Default Value:       0x00007E00

        Field:           SPARIN
        From..to bits:   0...15
        DefaultValue:    0x7E00
        Access type:     read-write
        Description:     SPARE IN

                         value towards PMCIO

*/
#define PRCM_AON_PMCIOSPAR_SPARIN_W                                  16U
#define PRCM_AON_PMCIOSPAR_SPARIN_M                                  0x0000FFFFU
#define PRCM_AON_PMCIOSPAR_SPARIN_S                                  0U
/*

        Field:           SPAROUT
        From..to bits:   16...31
        DefaultValue:    0x0
        Access type:     read-only
        Description:     SPARE OUT

                         value from PMCIO

*/
#define PRCM_AON_PMCIOSPAR_SPAROUT_W                                 16U
#define PRCM_AON_PMCIOSPAR_SPAROUT_M                                 0xFFFF0000U
#define PRCM_AON_PMCIOSPAR_SPAROUT_S                                 16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PMSCTLSTA
    Offset name:         PRCM_AON_O_PMSCTLSTA
    Relative address:    0x7130
    Description:         PMS CONTROL STATUS

                        PMS FSM cfg register
    Default Value:       0x00000036

        Field:           STA
        From..to bits:   0...13
        DefaultValue:    0x36
        Access type:     read-only
        Description:     PMS STATE

                         Following FSM controls PMU for mode transition from ACTIVE to HIBERNATE/LPDS and vice-versa
                         Power Mode PMU sequence:
                                                 (Go to sleep sequence example. Wakeup is reversed order)
                         bit[0] - LDOs_KA        (enable KA LDO's...               - wait 1c)
                         bit[1] - LDO_SRAM       (disable SRAM LDO...              - wait 1c)
                         bit[2] - LDO_DIG        (disable DIG  LDO...              - wait 1c)
                         bit[3] - RVM_LPM        (enable RVM Low Power Mode...     - wait 1c)
                         bit[4] - BG_CAP_SW      (disable BandGap Cap switch...    - wait 1c)
                         bit[5] - BG             (disable BandGap                  - wait 1c)

                         localparam [7:0]
                         PM_ACT                			= 8'b00_110110 , // ACTIVE - Steady State nr. 1
                         PM_GTS_LDO_KA_EN      	= 8'b00_110111 ,
                         PM_GTS_LDO_SRAM_DIS   	= 8'b00_110101 ,
                         PM_GTS_LDO_DIG_DIS    	= 8'b00_110001 ,
                         PM_GTS_RVM_LPM_EN     	= 8'b00_111001 ,
                         PM_GTS_BG_CAP_SW_DIS  	= 8'b00_101001 ,
                         PM_SLP                			= 8'b01_001001 , // SLEEP  - Steady State nr. 2 (up to 20ms)
                         PM_SLP_TO_RFRSH       		= 8'b01_101001 ,
                         PM_RFRSH              			= 8'b01_111001 , // Refresh - Steady State nr. 3 (up to 100us)
                         PM_RFRSH_TO_SLP       		= 8'b10_101001 ,
                         PM_WKU_BG_EN          		= 8'b11_101001 ,
                         PM_WKU_BG_CAP_SW_EN   	= 8'b11_111001 ,
                         PM_WKU_RVM_LPM_DIS    	= 8'b11_110001 ,
                         PM_WKU_LDO_DIG_EN     	= 8'b11_110101 ,
                         PM_WKU_LDO_SRAM_EN    	= 8'b11_110111 ;


*/
#define PRCM_AON_PMSCTLSTA_STA_W                                     14U
#define PRCM_AON_PMSCTLSTA_STA_M                                     0x00003FFFU
#define PRCM_AON_PMSCTLSTA_STA_S                                     0U
/*

        Field:           PUFREFOFF
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PMS USE FREF STOP

                         do we wish to check if FREF is in STOP state prior shutting PMS BGAP
                         1- use FREF STOP indication
                         0- skip FREF STOP indication

*/
#define PRCM_AON_PMSCTLSTA_PUFREFOFF                                 0x00010000U
#define PRCM_AON_PMSCTLSTA_PUFREFOFF_M                               0x00010000U
#define PRCM_AON_PMSCTLSTA_PUFREFOFF_S                               16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PMSWUDLY
    Offset name:         PRCM_AON_O_PMSWUDLY
    Relative address:    0x7144
    Description:         PMS DELAYS

                        HW connected to PMCIO - spare input from PMCIO
    Default Value:       0x00000C1C

        Field:           WU1
        From..to bits:   0...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     WAKEUP DELAY 1

                         delay from PM_WKU_BG_CAP_SW_EN to PM_WKU_BOR_LP_DIS

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=Osprey+PRCM+-+PMU

*/
#define PRCM_AON_PMSWUDLY_WU1_W                                      2U
#define PRCM_AON_PMSWUDLY_WU1_M                                      0x00000003U
#define PRCM_AON_PMSWUDLY_WU1_S                                      0U
/*

        Field:           WU2
        From..to bits:   2...10
        DefaultValue:    0x107
        Access type:     read-write
        Description:     WAKEUP DELAY 2

                         delay from PM_WKU_BOR_LP_DIS to PM_WKU_TILE_EN

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=Osprey+PRCM+-+PMU

*/
#define PRCM_AON_PMSWUDLY_WU2_W                                      9U
#define PRCM_AON_PMSWUDLY_WU2_M                                      0x000007FCU
#define PRCM_AON_PMSWUDLY_WU2_S                                      2U
/*

        Field:           WU3
        From..to bits:   11...12
        DefaultValue:    0x1
        Access type:     read-write
        Description:     WAKEUP DELAY 3

                         delay from PM_WKU_TILE_EN to PM_WKU_AON_SW_EN

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=Osprey+PRCM+-+PMU

*/
#define PRCM_AON_PMSWUDLY_WU3_W                                      2U
#define PRCM_AON_PMSWUDLY_WU3_M                                      0x00001800U
#define PRCM_AON_PMSWUDLY_WU3_S                                      11U
/*

        Field:           WU4
        From..to bits:   13...14
        DefaultValue:    0x0
        Access type:     read-write
        Description:     WAKEUP DELAY 4

                         delay from PM_WKU_AON_SW_EN to PM_WKU_LDO_SRAM_EN

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=Osprey+PRCM+-+PMU

*/
#define PRCM_AON_PMSWUDLY_WU4_W                                      2U
#define PRCM_AON_PMSWUDLY_WU4_M                                      0x00006000U
#define PRCM_AON_PMSWUDLY_WU4_S                                      13U
/*

        Field:           WU5
        From..to bits:   15...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     WAKEUP DELAY 5

                         delay from PM_WKU_LDO_SRAM_EN to PM_WKU_BOD_OVR_CLR

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=Osprey+PRCM+-+PMU

                         Also used as LDO inrush Limit timer:
                         0- inrush limit to LDO's will be set 1 slow clock cycle (32us) after DIG LDO has been set
                         1- inrush limit to LDO's will be set 2 slow clock cycles (64us) after DIG LDO has been set (default)
                         2- inrush limit to LDO's will be set 3 slow clock cycles (96us) after DIG LDO has been set
                         ...
                         15- inrush limit to LDO's will be set 16 slow clock cycles (16*32us) after DIG LDO has been set
                         Note that SRAM LDO is set 1-4 cycles (1 is default) before DIG LDO is set. Inrush Limit covers both.

*/
#define PRCM_AON_PMSWUDLY_WU5_W                                      2U
#define PRCM_AON_PMSWUDLY_WU5_M                                      0x00018000U
#define PRCM_AON_PMSWUDLY_WU5_S                                      15U
/*

        Field:           WU6
        From..to bits:   17...18
        DefaultValue:    0x0
        Access type:     read-write
        Description:     WAKEUP DELAY 6

                         delay from PM_WKU_BOD_OVR_CLR to PM_ACT

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=Osprey+PRCM+-+PMU

                         Also used as LDO inrush Limit timer:
                         0- inrush limit to LDO's will be set 1 slow clock cycle (32us) after DIG LDO has been set
                         1- inrush limit to LDO's will be set 2 slow clock cycles (64us) after DIG LDO has been set (default)
                         2- inrush limit to LDO's will be set 3 slow clock cycles (96us) after DIG LDO has been set
                         ...
                         15- inrush limit to LDO's will be set 16 slow clock cycles (16*32us) after DIG LDO has been set
                         Note that SRAM LDO is set 1-4 cycles (1 is default) before DIG LDO is set. Inrush Limit covers both.

*/
#define PRCM_AON_PMSWUDLY_WU6_W                                      2U
#define PRCM_AON_PMSWUDLY_WU6_M                                      0x00060000U
#define PRCM_AON_PMSWUDLY_WU6_S                                      17U
/*

        Field:           ESD
        From..to bits:   19...20
        DefaultValue:    0x0
        Access type:     read-write
        Description:     EXIT SLEEP DELAY

                         delay from PM_SLP to PM_WKU_BG_EN or
                         PM_SLP_TO_RFRSH to PM_WKU_BG_EN or
                         PM_RFRSH to PM_WKU_BG_CAP_SW_EN or
                         PM_RFRSH_TO_SLP to PM_WKU_BG_EN

                         for additional details please review following page: look for PMS FSM
                         https://confluence.itg.ti.com/display/WNG/PRCM+TOP+-+PRCM#PRCMTOPPRCM-PRCMPMSController

                         '0' - 1 slow clk delay
                         '1' - 2 slow clks delay
                         '2' - 3 slow clks delay
                         ...
                         '3' - 4 slow clks delay

*/
#define PRCM_AON_PMSWUDLY_ESD_W                                      2U
#define PRCM_AON_PMSWUDLY_ESD_M                                      0x00180000U
#define PRCM_AON_PMSWUDLY_ESD_S                                      19U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PMSGTSDLY
    Offset name:         PRCM_AON_O_PMSGTSDLY
    Relative address:    0x7148
    Description:         PMS DELAYS

                        HW connected to PMCIO - spare input from PMCIO
    Default Value:       0x000E01C0

        Field:           GTS0
        From..to bits:   0...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     GO TO SLEEP DELAY 0

                         delay from PM_GTS_SLP_MOD to PM_GTS_DIODES_EN

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=PMU+Architecture+-+MSB+Low#PMUArchitectureMSBLow-BlockDiagram

*/
#define PRCM_AON_PMSGTSDLY_GTS0_W                                    2U
#define PRCM_AON_PMSGTSDLY_GTS0_M                                    0x00000003U
#define PRCM_AON_PMSGTSDLY_GTS0_S                                    0U
/*

        Field:           GTS1
        From..to bits:   2...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     GO TO SLEEP DELAY 1

                         delay from PM_GTS_DIODES_EN to PM_GTS_LDO_KA_EN

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=PMU+Architecture+-+MSB+Low#PMUArchitectureMSBLow-BlockDiagram

*/
#define PRCM_AON_PMSGTSDLY_GTS1_W                                    2U
#define PRCM_AON_PMSGTSDLY_GTS1_M                                    0x0000000CU
#define PRCM_AON_PMSGTSDLY_GTS1_S                                    2U
/*

        Field:           GTS2
        From..to bits:   4...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     GO TO SLEEP DELAY 2

                         delay from PM_GTS_LDO_KA_EN to PM_GTS_VDROP_SET

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=PMU+Architecture+-+MSB+Low#PMUArchitectureMSBLow-BlockDiagram

*/
#define PRCM_AON_PMSGTSDLY_GTS2_W                                    2U
#define PRCM_AON_PMSGTSDLY_GTS2_M                                    0x00000030U
#define PRCM_AON_PMSGTSDLY_GTS2_S                                    4U
/*

        Field:           GTS3
        From..to bits:   6...9
        DefaultValue:    0x7
        Access type:     read-write
        Description:     GO TO SLEEP DELAY 3

                         delay from PM_GTS_VDROP_SET to PM_GTS_DIODES_DIS

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=PMU+Architecture+-+MSB+Low#PMUArchitectureMSBLow-BlockDiagram

*/
#define PRCM_AON_PMSGTSDLY_GTS3_W                                    4U
#define PRCM_AON_PMSGTSDLY_GTS3_M                                    0x000003C0U
#define PRCM_AON_PMSGTSDLY_GTS3_S                                    6U
/*

        Field:           GTS4
        From..to bits:   10...11
        DefaultValue:    0x0
        Access type:     read-write
        Description:     GO TO SLEEP DELAY 4

                         delay from PM_GTS_DIODES_DIS to PM_GTS_VDROP_DIS

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=PMU+Architecture+-+MSB+Low#PMUArchitectureMSBLow-BlockDiagram

*/
#define PRCM_AON_PMSGTSDLY_GTS4_W                                    2U
#define PRCM_AON_PMSGTSDLY_GTS4_M                                    0x00000C00U
#define PRCM_AON_PMSGTSDLY_GTS4_S                                    10U
/*

        Field:           GTS5
        From..to bits:   12...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     GO TO SLEEP DELAY 5

                         delay from PM_GTS_VDROP_DIS to PM_GTS_BG_CAP_SW_DIS

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=PMU+Architecture+-+MSB+Low#PMUArchitectureMSBLow-BlockDiagram

*/
#define PRCM_AON_PMSGTSDLY_GTS5_W                                    2U
#define PRCM_AON_PMSGTSDLY_GTS5_M                                    0x00003000U
#define PRCM_AON_PMSGTSDLY_GTS5_S                                    12U
/*

        Field:           GTS6
        From..to bits:   14...15
        DefaultValue:    0x0
        Access type:     read-write
        Description:     GO TO SLEEP DELAY 6

                         delay from PM_GTS_BG_CAP_SW_DIS to PM_SLP

                         for additional details please review following page:
                         https://confluence.itg.ti.com/pages/viewpage.action?spaceKey=WNG&title=PMU+Architecture+-+MSB+Low#PMUArchitectureMSBLow-BlockDiagram

*/
#define PRCM_AON_PMSGTSDLY_GTS6_W                                    2U
#define PRCM_AON_PMSGTSDLY_GTS6_M                                    0x0000C000U
#define PRCM_AON_PMSGTSDLY_GTS6_S                                    14U
/*

        Field:           LOD
        From..to bits:   16...20
        DefaultValue:    0xE
        Access type:     read-write
        Description:     LDO OFF DELAY

                         delay from PM_ACT to PM_GTS_SLP_MOD

                         for additional details please review following page:
                         https://confluence.itg.ti.com/display/WNG/PRCM+TOP+-+PRCM#PRCMTOPPRCM-PRCMPMSController

                         '0' - 1 slow clk delay
                         '1' - 2 slow clks delay
                         '2' - 3 slow clks delay
                         ...
                         '3' - 4 slow clks delay

*/
#define PRCM_AON_PMSGTSDLY_LOD_W                                     5U
#define PRCM_AON_PMSGTSDLY_LOD_M                                     0x001F0000U
#define PRCM_AON_PMSGTSDLY_LOD_S                                     16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       BGDISBGENDLY
    Offset name:         PRCM_AON_O_BGDISBGENDLY
    Relative address:    0x714C
    Description:         DIGITAL BANDGAP DISABLE BANDGAP ENABLE DELAY

                        time (sclk) in DBGAP hibernate mode
    Default Value:       0x0000000C

        Field:           SLP
        From..to bits:   0...3
        DefaultValue:    0xC
        Access type:     read-write
        Description:     SLEEP

                         The sleep duration between refresh intervals - from BG disable (Going to Sleep) to BG enable (waking for refresh).
                         Granularity is 128 clocks (clock period is 31.25us) hence:
                         "0000"  - 31.25us
                         "0001"  -  4ms
                         "0010"  -  8ms
                         ...
                         "1100"  -  48ms (default)
                         "1111"  -  60ms

*/
#define PRCM_AON_BGDISBGENDLY_SLP_W                                  4U
#define PRCM_AON_BGDISBGENDLY_SLP_M                                  0x0000000FU
#define PRCM_AON_BGDISBGENDLY_SLP_S                                  0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SWENSWDISDLY
    Offset name:         PRCM_AON_O_SWENSWDISDLY
    Relative address:    0x7150
    Description:         SW ENABLE SW DISABLE DELAY

                        time (sclk) in DBGAP hibernate mode
    Default Value:       0x00000000

        Field:           SLP
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SLEEP

                         The Refresh duration -  from Switch enable (go in refresh) to Switch disable (go out of refresh).
                         Granularity is 1 clock (clock period is 31.25us) hence:
                         "000"  -  31.25us
                         "001"  -  62.5us
                         "010"  -  93.75us
                         "011"  -  125us (default)
                         "100"  -  156.25us
                         "101"  -  187.5us
                         "110"  -  218.75us
                         "111"  -  250us

*/
#define PRCM_AON_SWENSWDISDLY_SLP_W                                  3U
#define PRCM_AON_SWENSWDISDLY_SLP_M                                  0x00000007U
#define PRCM_AON_SWENSWDISDLY_SLP_S                                  0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       BGENSWENDLY
    Offset name:         PRCM_AON_O_BGENSWENDLY
    Relative address:    0x7154
    Description:         BANDGAP ENABLE SW ENABLE SLEEP DELAY

                         time (sclk) in DBGAP hibernate mode
    Default Value:       0x00000001

        Field:           SLP
        From..to bits:   0...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     SLEEP

                         The duration from BG enable to SW enable (transition to refresh).
                         Granularity is 1 clock (clock period is 31.25us) hence:
                         "000"  -  31.25us
                         "001"  -  62.5us (default)
                         "010"  -  93.75us
                         "011"  -  125us
                         "100"  -  156.25us
                         "101"  -  187.5us
                         "110"  -  218.75us
                         "111"  -  250us

*/
#define PRCM_AON_BGENSWENDLY_SLP_W                                   2U
#define PRCM_AON_BGENSWENDLY_SLP_M                                   0x00000003U
#define PRCM_AON_BGENSWENDLY_SLP_S                                   0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SWDISBGDISDLY
    Offset name:         PRCM_AON_O_SWDISBGDISDLY
    Relative address:    0x7158
    Description:         SW DISABLE BANDGAP DISABLE DELAY

                        time (sclk) in DBGAP hibernate mode
    Default Value:       0x00000000

        Field:           SLP
        From..to bits:   0...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SLEEP

                         The duration from SW disable to BG disable (transition from refresh).
                         Granularity is 1 clock (clock period is 31.25us) hence:
                         "000"  -  31.25us
                         "001"  -  62.5us (default)
                         "010"  -  93.75us
                         "011"  -  125us
                         "100"  -  156.25us
                         "101"  -  187.5us
                         "110"  -  218.75us
                         "111"  -  250us

*/
#define PRCM_AON_SWDISBGDISDLY_SLP_W                                 2U
#define PRCM_AON_SWDISBGDISDLY_SLP_M                                 0x00000003U
#define PRCM_AON_SWDISBGDISDLY_SLP_S                                 0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ICGCTL
    Offset name:         PRCM_AON_O_ICGCTL
    Relative address:    0x715C
    Description:         ICG CONTROL
    Default Value:       0x0000003E

        Field:           SFSCLKSEL
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SLOW FUSE CLK SELECT

                         '0' - mfclk
                         '1' - src clk 40

*/
#define PRCM_AON_ICGCTL_SFSCLKSEL                                    0x00000001U
#define PRCM_AON_ICGCTL_SFSCLKSEL_M                                  0x00000001U
#define PRCM_AON_ICGCTL_SFSCLKSEL_S                                  0U
/*

        Field:           OCLACLKREQ
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     '1' - request CLK for ocla

*/
#define PRCM_AON_ICGCTL_OCLACLKREQ                                   0x00000002U
#define PRCM_AON_ICGCTL_OCLACLKREQ_M                                 0x00000002U
#define PRCM_AON_ICGCTL_OCLACLKREQ_S                                 1U
/*

        Field:           DBGSCLKREQ
        From..to bits:   2...2
        DefaultValue:    0x1
        Access type:     read-write
        Description:     '1' - request CLK for debugss

*/
#define PRCM_AON_ICGCTL_DBGSCLKREQ                                   0x00000004U
#define PRCM_AON_ICGCTL_DBGSCLKREQ_M                                 0x00000004U
#define PRCM_AON_ICGCTL_DBGSCLKREQ_S                                 2U
/*

        Field:           SFSCLKREQ
        From..to bits:   3...3
        DefaultValue:    0x1
        Access type:     read-write
        Description:     SLOW FUSE CLK REQ

                         '1' - request CLK for prcm fuse farm. default is '1'. S/W will clr to save power

                         This register also will be overrided to '1' in SL-START (conn_stop fall) by HW.

*/
#define PRCM_AON_ICGCTL_SFSCLKREQ                                    0x00000008U
#define PRCM_AON_ICGCTL_SFSCLKREQ_M                                  0x00000008U
#define PRCM_AON_ICGCTL_SFSCLKREQ_S                                  3U
/*

        Field:           UARTCLKREQ
        From..to bits:   4...4
        DefaultValue:    0x1
        Access type:     read-write
        Description:     '1' - request CLK for uart

*/
#define PRCM_AON_ICGCTL_UARTCLKREQ                                   0x00000010U
#define PRCM_AON_ICGCTL_UARTCLKREQ_M                                 0x00000010U
#define PRCM_AON_ICGCTL_UARTCLKREQ_S                                 4U
/*

        Field:           SDIOCLKREQ
        From..to bits:   5...5
        DefaultValue:    0x1
        Access type:     read-write
        Description:     '1' - request CLK for sdio

*/
#define PRCM_AON_ICGCTL_SDIOCLKREQ                                   0x00000020U
#define PRCM_AON_ICGCTL_SDIOCLKREQ_M                                 0x00000020U
#define PRCM_AON_ICGCTL_SDIOCLKREQ_S                                 5U
/*

        Field:           PSCONCLKREQ
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PSCON CLK REQ

                         '1' - request CLK for PSCON. default is '1'. S/W will clr to save power

*/
#define PRCM_AON_ICGCTL_PSCONCLKREQ                                  0x00000040U
#define PRCM_AON_ICGCTL_PSCONCLKREQ_M                                0x00000040U
#define PRCM_AON_ICGCTL_PSCONCLKREQ_S                                6U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HALT
    Offset name:         PRCM_AON_O_HALT
    Relative address:    0x7160
    Description:         HALT
    Default Value:       0x00000000

        Field:           DBGSEL
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     select debug halt source:
                         0 - M33 Halt
                         1 - M3 Halt

*/
#define PRCM_AON_HALT_DBGSEL                                         0x00000001U
#define PRCM_AON_HALT_DBGSEL_M                                       0x00000001U
#define PRCM_AON_HALT_DBGSEL_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LOGICCA
    Offset name:         PRCM_AON_O_LOGICCA
    Relative address:    0x716C
    Description:         LOGIC CAPTURE
    Default Value:       0x0000000A

        Field:           PON0
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     read clear

                         CORE PON indication fall

*/
#define PRCM_AON_LOGICCA_PON0                                        0x00000001U
#define PRCM_AON_LOGICCA_PON0_M                                      0x00000001U
#define PRCM_AON_LOGICCA_PON0_S                                      0U
/*

        Field:           PON1
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-only
        Description:     read clear

                         CORE PON indication set

*/
#define PRCM_AON_LOGICCA_PON1                                        0x00000002U
#define PRCM_AON_LOGICCA_PON1_M                                      0x00000002U
#define PRCM_AON_LOGICCA_PON1_S                                      1U
/*

        Field:           PGOOD0
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     read clear

                         CORE PGOOD indication fall

*/
#define PRCM_AON_LOGICCA_PGOOD0                                      0x00000004U
#define PRCM_AON_LOGICCA_PGOOD0_M                                    0x00000004U
#define PRCM_AON_LOGICCA_PGOOD0_S                                    2U
/*

        Field:           PGOOD1
        From..to bits:   3...3
        DefaultValue:    0x1
        Access type:     read-only
        Description:     read clear

                         CORE PGOOD indication set

*/
#define PRCM_AON_LOGICCA_PGOOD1                                      0x00000008U
#define PRCM_AON_LOGICCA_PGOOD1_M                                    0x00000008U
#define PRCM_AON_LOGICCA_PGOOD1_S                                    3U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LOGICMEMSTA
    Offset name:         PRCM_AON_O_LOGICMEMSTA
    Relative address:    0x7170
    Description:         LOGIC MEMORY STATUS
    Default Value:       0x13000000

        Field:           CRAONIN
        From..to bits:   0...10
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CORE AONIN

*/
#define PRCM_AON_LOGICMEMSTA_CRAONIN_W                               11U
#define PRCM_AON_LOGICMEMSTA_CRAONIN_M                               0x000007FFU
#define PRCM_AON_LOGICMEMSTA_CRAONIN_S                               0U
/*

        Field:           FLXAONIN
        From..to bits:   16...23
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FLEX AONIN

*/
#define PRCM_AON_LOGICMEMSTA_FLXAONIN_W                              8U
#define PRCM_AON_LOGICMEMSTA_FLXAONIN_M                              0x00FF0000U
#define PRCM_AON_LOGICMEMSTA_FLXAONIN_S                              16U
/*

        Field:           CRPONIN
        From..to bits:   24...24
        DefaultValue:    0x1
        Access type:     read-only
        Description:     CORE PONIN

*/
#define PRCM_AON_LOGICMEMSTA_CRPONIN                                 0x01000000U
#define PRCM_AON_LOGICMEMSTA_CRPONIN_M                               0x01000000U
#define PRCM_AON_LOGICMEMSTA_CRPONIN_S                               24U
/*

        Field:           AAONPONIN
        From..to bits:   25...25
        DefaultValue:    0x1
        Access type:     read-only
        Description:     AAON PONIN

*/
#define PRCM_AON_LOGICMEMSTA_AAONPONIN                               0x02000000U
#define PRCM_AON_LOGICMEMSTA_AAONPONIN_M                             0x02000000U
#define PRCM_AON_LOGICMEMSTA_AAONPONIN_S                             25U
/*

        Field:           CRISO
        From..to bits:   26...26
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CORE ISO

*/
#define PRCM_AON_LOGICMEMSTA_CRISO                                   0x04000000U
#define PRCM_AON_LOGICMEMSTA_CRISO_M                                 0x04000000U
#define PRCM_AON_LOGICMEMSTA_CRISO_S                                 26U
/*

        Field:           AAONISO
        From..to bits:   27...27
        DefaultValue:    0x0
        Access type:     read-only
        Description:     AAON ISO

*/
#define PRCM_AON_LOGICMEMSTA_AAONISO                                 0x08000000U
#define PRCM_AON_LOGICMEMSTA_AAONISO_M                               0x08000000U
#define PRCM_AON_LOGICMEMSTA_AAONISO_S                               27U
/*

        Field:           MEMSPWRUDNE
        From..to bits:   28...28
        DefaultValue:    0x1
        Access type:     read-only
        Description:     MEMORIES POWERUP DONE

*/
#define PRCM_AON_LOGICMEMSTA_MEMSPWRUDNE                             0x10000000U
#define PRCM_AON_LOGICMEMSTA_MEMSPWRUDNE_M                           0x10000000U
#define PRCM_AON_LOGICMEMSTA_MEMSPWRUDNE_S                           28U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HOL
    Offset name:         PRCM_AON_O_HOL
    Relative address:    0x7174
    Description:         HOLISTIC FSM
    Default Value:       0x00000000

        Field:           STA
        From..to bits:   0...6
        DefaultValue:    0x0
        Access type:     read-only
        Description:     STATE

                         HOL_IDLE              			= 7'b00_00000
                         HOL_HW_BOOT1          		= 7'b00_00001
                         HOL_HW_BOOT2          		= 7'b00_00011
                         HOL_HW_BOOT3          		= 7'b00_01111
                         HOL_ACTIVE2           		= 7'b00_11111 (CORE & HOST active)
                         HOL_ACTIVE3           		= 7'b00_01011
                         HOL_ACTIVE4           		= 7'b00_10101
                         HOL_TRN_TRUE_SLEEP1	= 7'b00_01001
                         HOL_TRN_TRUE_SLEEP2	= 7'b00_10001
                         HOL_TRN_TRUE_SLEEP3	= 7'b00_01000
                         HOL_TRN_TRUE_SLEEP4	= 7'b00_10000
                         HOL_TRUE_SLEEP        		= 7'b01_00000 (CORE & HOST sleep)
                         HOL_PRCM_VLD_ACTIVE3  	= 7'b01_00001
                         HOL_AAON_ACTIVE3      	= 7'b01_00011 (CORE sleep, HOST active)
                         HOL_CORE_SLP_ACTIVE3  	= 7'b00_11011
                         HOL_CORE_ACT_ACTIVE3  	= 7'b01_01111
                         HOL_PRCM_VLD_ACTIVE4  	= 7'b10_00001
                         HOL_AAON_ACTIVE4      	= 7'b00_00101 (CORE active, HOST sleep)
                         HOL_HOST_SLP_ACTIVE4  	= 7'b00_11101
                         HOL_HOST_ACT_ACTIVE4  	= 7'b00_10111


*/
#define PRCM_AON_HOL_STA_W                                           7U
#define PRCM_AON_HOL_STA_M                                           0x0000007FU
#define PRCM_AON_HOL_STA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PSCONHGEN
    Offset name:         PRCM_AON_O_PSCONHGEN
    Relative address:    0x7178
    Description:         PSCON HANDLER GENERAL
    Default Value:       0x00000004

        Field:           RTABHVEMOD
        From..to bits:   0...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     NU at MDB
                         Determine the RTA behavior in sleep/true sleep:
                         [0] - SLEEP MODE
                         [1] - TRUE SLEEP MODE

                         0 - OFF/OFF : in case issues with RTA toggling in sleep
                         1 - OFF/ON  : in case no ret in true sleep + in case issues with RTA toggling in sleep
                         2 - ON/OFF  : POR
                         3 - ON/ON   : In case use ret in true sleep

*/
#define PRCM_AON_PSCONHGEN_RTABHVEMOD_W                              2U
#define PRCM_AON_PSCONHGEN_RTABHVEMOD_M                              0x00000003U
#define PRCM_AON_PSCONHGEN_RTABHVEMOD_S                              0U
/*

        Field:           LOGUGTEBP
        From..to bits:   2...2
        DefaultValue:    0x1
        Access type:     read-write
        Description:     LOGIC UNGATE BYPASS

                         '1' - bypass the logic UNGATE request option
                         '0' - logic will generate ungate request

*/
#define PRCM_AON_PSCONHGEN_LOGUGTEBP                                 0x00000004U
#define PRCM_AON_PSCONHGEN_LOGUGTEBP_M                               0x00000004U
#define PRCM_AON_PSCONHGEN_LOGUGTEBP_S                               2U


/*-----------------------------------REGISTER------------------------------------
    Register name:       IOPROCSBIT
    Offset name:         PRCM_AON_O_IOPROCSBIT
    Relative address:    0x717C
    Description:         IO PROCESS BITS
    Default Value:       0x00000000

        Field:           OVPROGION
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE PROGIO N

                         Bit 2 is inverted between MMR and PAD -> so to configure the values 1,3,6 according to the corner, we need to set the registers to 5,7,2:

                         MAX: MMR --> p=n=2 ; PAD --> p=n=6
                         NOM: MMR --> p=n=7 ; PAD --> p=n=3
                         MIN: MMR --> p=n=5 ; PAD --> p=n=1

*/
#define PRCM_AON_IOPROCSBIT_OVPROGION_W                              3U
#define PRCM_AON_IOPROCSBIT_OVPROGION_M                              0x00000007U
#define PRCM_AON_IOPROCSBIT_OVPROGION_S                              0U
/*

        Field:           SELOVPROGION
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE PROIO N

                         process bit to io set

*/
#define PRCM_AON_IOPROCSBIT_SELOVPROGION                             0x00000008U
#define PRCM_AON_IOPROCSBIT_SELOVPROGION_M                           0x00000008U
#define PRCM_AON_IOPROCSBIT_SELOVPROGION_S                           3U
/*

        Field:           OVPROGIOP
        From..to bits:   4...6
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE PROGIO P

                         OVERRIDE PROGIO N

                         Bit 2 is inverted between MMR and PAD -> so to configure the values 1,3,6 according to the corner, we need to set the registers to 5,7,2:

                         MAX: MMR --> p=n=2 ; PAD --> p=n=6
                         NOM: MMR --> p=n=7 ; PAD --> p=n=3
                         MIN: MMR --> p=n=5 ; PAD --> p=n=1

*/
#define PRCM_AON_IOPROCSBIT_OVPROGIOP_W                              3U
#define PRCM_AON_IOPROCSBIT_OVPROGIOP_M                              0x00000070U
#define PRCM_AON_IOPROCSBIT_OVPROGIOP_S                              4U
/*

        Field:           SELOVPROGIOP
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE PROGIO P

                         process bit to io set

*/
#define PRCM_AON_IOPROCSBIT_SELOVPROGIOP                             0x00000080U
#define PRCM_AON_IOPROCSBIT_SELOVPROGIOP_M                           0x00000080U
#define PRCM_AON_IOPROCSBIT_SELOVPROGIOP_S                           7U
/*

        Field:           FSPROGION
        From..to bits:   8...10
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE PROGIO N

                         OVERRIDE PROGIO N

                         Bit 2 is inverted between MMR and PAD -> so to configure the values 1,3,6 according to the corner, we need to set the registers to 5,7,2:

                         MAX: MMR --> p=n=2 ; PAD --> p=n=6
                         NOM: MMR --> p=n=7 ; PAD --> p=n=3
                         MIN: MMR --> p=n=5 ; PAD --> p=n=1

*/
#define PRCM_AON_IOPROCSBIT_FSPROGION_W                              3U
#define PRCM_AON_IOPROCSBIT_FSPROGION_M                              0x00000700U
#define PRCM_AON_IOPROCSBIT_FSPROGION_S                              8U
/*

        Field:           FSPROGIOP
        From..to bits:   12...14
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE PROGIO P

                         OVERRIDE PROGIO N

                         Bit 2 is inverted between MMR and PAD -> so to configure the values 1,3,6 according to the corner, we need to set the registers to 5,7,2:

                         MAX: MMR --> p=n=2 ; PAD --> p=n=6
                         NOM: MMR --> p=n=7 ; PAD --> p=n=3
                         MIN: MMR --> p=n=5 ; PAD --> p=n=1

*/
#define PRCM_AON_IOPROCSBIT_FSPROGIOP_W                              3U
#define PRCM_AON_IOPROCSBIT_FSPROGIOP_M                              0x00007000U
#define PRCM_AON_IOPROCSBIT_FSPROGIOP_S                              12U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SCLKCNTCTLCR
    Offset name:         PRCM_AON_O_SCLKCNTCTLCR
    Relative address:    0x7180
    Description:         SLOW CLOCK COUNT CONTROL CORE
    Default Value:       0x0000000C

        Field:           MOD
        From..to bits:   0...1
        DefaultValue:    0x0
        Access type:     read-only
        Description:     MODE

                         Determine the Slow clock counter mode-
                         0x3 - Reserved
                         0x2 - Periodic
                         0x1 - One Shot
                         0x0 - Disable

*/
#define PRCM_AON_SCLKCNTCTLCR_MOD_W                                  2U
#define PRCM_AON_SCLKCNTCTLCR_MOD_M                                  0x00000003U
#define PRCM_AON_SCLKCNTCTLCR_MOD_S                                  0U
/*

        Field:           PER
        From..to bits:   2...8
        DefaultValue:    0x3
        Access type:     read-only
        Description:     Determine the Slow clock counter period (Slow Clock cycles), 1 - 128.
                         '0' - 1 CLK cycle
                         '1' - 2 CLK cycles
                         '2' - 3 CLK cycles
                         ...
                         '127' - 128 CLK cycles

*/
#define PRCM_AON_SCLKCNTCTLCR_PER_W                                  7U
#define PRCM_AON_SCLKCNTCTLCR_PER_M                                  0x000001FCU
#define PRCM_AON_SCLKCNTCTLCR_PER_S                                  2U
/*

        Field:           RESULT
        From..to bits:   9...23
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Slow Clock counter result

*/
#define PRCM_AON_SCLKCNTCTLCR_RESULT_W                               15U
#define PRCM_AON_SCLKCNTCTLCR_RESULT_M                               0x00FFFE00U
#define PRCM_AON_SCLKCNTCTLCR_RESULT_S                               9U
/*

        Field:           RESULTVAL
        From..to bits:   24...24
        DefaultValue:    0x0
        Access type:     read-only
        Description:     RESULT VALID

                         Determine whether the measurement is in progress or done:
                         0x0 - In progress (Relevant in one shot only)
                         0x1 - Done (when finish measurement and result ready)

*/
#define PRCM_AON_SCLKCNTCTLCR_RESULTVAL                              0x01000000U
#define PRCM_AON_SCLKCNTCTLCR_RESULTVAL_M                            0x01000000U
#define PRCM_AON_SCLKCNTCTLCR_RESULTVAL_S                            24U


/*-----------------------------------REGISTER------------------------------------
    Register name:       STACR
    Offset name:         PRCM_AON_O_STACR
    Relative address:    0x7184
    Description:         STATUS CORE
    Default Value:       0x00000000

        Field:           FREQDETVAL
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     fast clock frequency detection value :
                         0: 10MHz
                         1: 26MHz
                         2: 40MHz
                         3: 52MHz
                         4: 48MHz

*/
#define PRCM_AON_STACR_FREQDETVAL_W                                  3U
#define PRCM_AON_STACR_FREQDETVAL_M                                  0x00000007U
#define PRCM_AON_STACR_FREQDETVAL_S                                  0U
/*

        Field:           PLOCK
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     '1' - pll sharing pll lock

*/
#define PRCM_AON_STACR_PLOCK                                         0x00000008U
#define PRCM_AON_STACR_PLOCK_M                                       0x00000008U
#define PRCM_AON_STACR_PLOCK_S                                       3U
/*

        Field:           PLOCKMON
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-only
        Description:     PLL SHARING LOCK MONITOR

*/
#define PRCM_AON_STACR_PLOCKMON                                      0x00000010U
#define PRCM_AON_STACR_PLOCKMON_M                                    0x00000010U
#define PRCM_AON_STACR_PLOCKMON_S                                    4U


/*-----------------------------------REGISTER------------------------------------
    Register name:       AAONLOGCAPT
    Offset name:         PRCM_AON_O_AAONLOGCAPT
    Relative address:    0x718C
    Description:         AAON LOGIC CAPTURE
    Default Value:       0x0000000A

        Field:           PON0
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     read clear

                         AAON PON indication fall

*/
#define PRCM_AON_AAONLOGCAPT_PON0                                    0x00000001U
#define PRCM_AON_AAONLOGCAPT_PON0_M                                  0x00000001U
#define PRCM_AON_AAONLOGCAPT_PON0_S                                  0U
/*

        Field:           PON1
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-only
        Description:     read clear

                         AAON PON indication set

*/
#define PRCM_AON_AAONLOGCAPT_PON1                                    0x00000002U
#define PRCM_AON_AAONLOGCAPT_PON1_M                                  0x00000002U
#define PRCM_AON_AAONLOGCAPT_PON1_S                                  1U
/*

        Field:           PGOOD0
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     read clear

                         AAON PGOOD indication fall

*/
#define PRCM_AON_AAONLOGCAPT_PGOOD0                                  0x00000004U
#define PRCM_AON_AAONLOGCAPT_PGOOD0_M                                0x00000004U
#define PRCM_AON_AAONLOGCAPT_PGOOD0_S                                2U
/*

        Field:           PGOOD1
        From..to bits:   3...3
        DefaultValue:    0x1
        Access type:     read-only
        Description:     read clear

                         AAON PGOOD indication set

*/
#define PRCM_AON_AAONLOGCAPT_PGOOD1                                  0x00000008U
#define PRCM_AON_AAONLOGCAPT_PGOOD1_M                                0x00000008U
#define PRCM_AON_AAONLOGCAPT_PGOOD1_S                                3U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HWDT
    Offset name:         PRCM_AON_O_HWDT
    Relative address:    0x7190
    Description:         HOST WATCH DOG TIMER
    Default Value:       0x00000000

        Field:           FSENOV
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FUSE ENABLE OVERRIDE

                         '1'- override fuse bit value (regular operation)
                         '0'- use fuse bit value.

*/
#define PRCM_AON_HWDT_FSENOV                                         0x00000001U
#define PRCM_AON_HWDT_FSENOV_M                                       0x00000001U
#define PRCM_AON_HWDT_FSENOV_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SCLKCNTCR
    Offset name:         PRCM_AON_O_SCLKCNTCR
    Relative address:    0x7194
    Description:         SLOW CLK COUNT CORE
    Default Value:       0x00000000

        Field:           FCLKDET
        From..to bits:   0...14
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FAST CLK DETECTION COUNTER

                         Counter results for 4 slow clock
                         freq        lower 	upper
                         (MHz)    (dec)          (dec)
                         10          1190          1503
                         26          3094          3908
                         40   	      4760          6012
                         52          6188          7815

*/
#define PRCM_AON_SCLKCNTCR_FCLKDET_W                                 15U
#define PRCM_AON_SCLKCNTCR_FCLKDET_M                                 0x00007FFFU
#define PRCM_AON_SCLKCNTCR_FCLKDET_S                                 0U
/*

        Field:           PERVAL
        From..to bits:   16...22
        DefaultValue:    0x0
        Access type:     read-only
        Description:     PERIOD VALUE

                         slow CLK current value.
                         bounds are 0 to slow_clk_counter_period

*/
#define PRCM_AON_SCLKCNTCR_PERVAL_W                                  7U
#define PRCM_AON_SCLKCNTCR_PERVAL_M                                  0x007F0000U
#define PRCM_AON_SCLKCNTCR_PERVAL_S                                  16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SRAMKALDO
    Offset name:         PRCM_AON_O_SRAMKALDO
    Relative address:    0x7198
    Description:         SRAM KA LDO
    Default Value:       0x000000D0

        Field:           FSMSRAMKAEN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     SRAM SW ENABLE

*/
#define PRCM_AON_SRAMKALDO_FSMSRAMKAEN                               0x00000001U
#define PRCM_AON_SRAMKALDO_FSMSRAMKAEN_M                             0x00000001U
#define PRCM_AON_SRAMKALDO_FSMSRAMKAEN_S                             0U
/*

        Field:           OVSRAMKAEN
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE SRAM KA ENABLE

                         override value for sram sw enable

*/
#define PRCM_AON_SRAMKALDO_OVSRAMKAEN                                0x00000002U
#define PRCM_AON_SRAMKALDO_OVSRAMKAEN_M                              0x00000002U
#define PRCM_AON_SRAMKALDO_OVSRAMKAEN_S                              1U
/*

        Field:           SELOVSRAMKA
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE SRAM KA ENABLE

                         1: select override value for SRAM KA enable
                         0: SRAM KA enable from FSM

*/
#define PRCM_AON_SRAMKALDO_SELOVSRAMKA                               0x00000004U
#define PRCM_AON_SRAMKALDO_SELOVSRAMKA_M                             0x00000004U
#define PRCM_AON_SRAMKALDO_SELOVSRAMKA_S                             2U
/*

        Field:           FSMSRAMSWEN
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     SRAM SW ENABLE

*/
#define PRCM_AON_SRAMKALDO_FSMSRAMSWEN                               0x00000008U
#define PRCM_AON_SRAMKALDO_FSMSRAMSWEN_M                             0x00000008U
#define PRCM_AON_SRAMKALDO_FSMSRAMSWEN_S                             3U
/*

        Field:           SRAMSWENOV
        From..to bits:   4...4
        DefaultValue:    0x1
        Access type:     read-write
        Description:     SRAM SW ENABLE OV

                         override value for sram sw enable

*/
#define PRCM_AON_SRAMKALDO_SRAMSWENOV                                0x00000010U
#define PRCM_AON_SRAMKALDO_SRAMSWENOV_M                              0x00000010U
#define PRCM_AON_SRAMKALDO_SRAMSWENOV_S                              4U
/*

        Field:           SRAMENSELOV
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SRAM SWITCH ENABLE SELECT OVERRIDE

                         1: select override value for SRAM SW enable
                         0: SRAM SW enable from FSM

*/
#define PRCM_AON_SRAMKALDO_SRAMENSELOV                               0x00000020U
#define PRCM_AON_SRAMKALDO_SRAMENSELOV_M                             0x00000020U
#define PRCM_AON_SRAMKALDO_SRAMENSELOV_S                             5U
/*

        Field:           VNWASWEN
        From..to bits:   6...6
        DefaultValue:    0x1
        Access type:     read-write
        Description:      VNWA SW ENABLE

                         override value for sram sw enable

*/
#define PRCM_AON_SRAMKALDO_VNWASWEN                                  0x00000040U
#define PRCM_AON_SRAMKALDO_VNWASWEN_M                                0x00000040U
#define PRCM_AON_SRAMKALDO_VNWASWEN_S                                6U
/*

        Field:           FSMSRAMDIOD
        From..to bits:   7...7
        DefaultValue:    0x1
        Access type:     read-only
        Description:     SRAM SW ENABLE

*/
#define PRCM_AON_SRAMKALDO_FSMSRAMDIOD                               0x00000080U
#define PRCM_AON_SRAMKALDO_FSMSRAMDIOD_M                             0x00000080U
#define PRCM_AON_SRAMKALDO_FSMSRAMDIOD_S                             7U
/*

        Field:           OVSRKADIODEN
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE SRAM KA DIODE ENABLE

                         override value for sram diode enable

*/
#define PRCM_AON_SRAMKALDO_OVSRKADIODEN                              0x00000100U
#define PRCM_AON_SRAMKALDO_OVSRKADIODEN_M                            0x00000100U
#define PRCM_AON_SRAMKALDO_OVSRKADIODEN_S                            8U
/*

        Field:           SOVSRAMKAEN
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE SRAM KA DIODE ENABLE

                         '1' - use override value

*/
#define PRCM_AON_SRAMKALDO_SOVSRAMKAEN                               0x00000200U
#define PRCM_AON_SRAMKALDO_SOVSRAMKAEN_M                             0x00000200U
#define PRCM_AON_SRAMKALDO_SOVSRAMKAEN_S                             9U
/*

        Field:           FSMVDDIOD
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-only
        Description:     VDROP DIODE SRAMKA ENABLE

                         Vdrop across SRAMKA Diode
                         0 - 0V drop,
                         1 - 350mV drop

*/
#define PRCM_AON_SRAMKALDO_FSMVDDIOD                                 0x00000400U
#define PRCM_AON_SRAMKALDO_FSMVDDIOD_M                               0x00000400U
#define PRCM_AON_SRAMKALDO_FSMVDDIOD_S                               10U
/*

        Field:           OVSKADIODVD
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE SRAMKA DIODE VDROP

                         Vdrop across SRAMKA Diode
                         0 - 0V drop,
                         1 - 350mV drop

*/
#define PRCM_AON_SRAMKALDO_OVSKADIODVD                               0x00000800U
#define PRCM_AON_SRAMKALDO_OVSKADIODVD_M                             0x00000800U
#define PRCM_AON_SRAMKALDO_OVSKADIODVD_S                             11U
/*

        Field:           SELOVSKADIODVD
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE SRAMKA DIODE VDROP

                         '1' - use override value

*/
#define PRCM_AON_SRAMKALDO_SELOVSKADIODVD                            0x00001000U
#define PRCM_AON_SRAMKALDO_SELOVSKADIODVD_M                          0x00001000U
#define PRCM_AON_SRAMKALDO_SELOVSKADIODVD_S                          12U


/*-----------------------------------REGISTER------------------------------------
    Register name:       DBG
    Offset name:         PRCM_AON_O_DBG
    Relative address:    0x719C
    Description:         DEBUG
    Default Value:       0x00000000

        Field:           CLKSEL
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     CLOCK SELECT

                         Debug and Fast CLK detection selector

                         '000' - prcm_fast_clock.
                         'x01' - ospr_hsm_tst_fro_clk_out
                         'x10' - src_clk_80
                         'x11' - clk_host_div2_clk
                         '100' - rf_pll_divided_clk


*/
#define PRCM_AON_DBG_CLKSEL_W                                        3U
#define PRCM_AON_DBG_CLKSEL_M                                        0x00000007U
#define PRCM_AON_DBG_CLKSEL_S                                        0U
/*

        Field:           SHADWSET
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SHADOW SET

                         '1' - override condition to load shadow values at FREF and PLLSH

*/
#define PRCM_AON_DBG_SHADWSET                                        0x00010000U
#define PRCM_AON_DBG_SHADWSET_M                                      0x00010000U
#define PRCM_AON_DBG_SHADWSET_S                                      16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       RSTOVCTL
    Offset name:         PRCM_AON_O_RSTOVCTL
    Relative address:    0x71A0
    Description:         reset override control register, active low polarity:
                        '1' - override reset
    Default Value:       0x00000000

        Field:           SDIO
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     write-only
        Description:     NOT USED

                         write clear

                         '1' - request CLK for sdio sw

*/
#define PRCM_AON_RSTOVCTL_SDIO                                       0x00000001U
#define PRCM_AON_RSTOVCTL_SDIO_M                                     0x00000001U
#define PRCM_AON_RSTOVCTL_SDIO_S                                     0U
/*

        Field:           SDIOAO
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     write-only
        Description:     NOT USED

                         write clear

                         '1' - request CLK for sdio ao

*/
#define PRCM_AON_RSTOVCTL_SDIOAO                                     0x00000002U
#define PRCM_AON_RSTOVCTL_SDIOAO_M                                   0x00000002U
#define PRCM_AON_RSTOVCTL_SDIOAO_S                                   1U
/*

        Field:           PSCON
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     write-only
        Description:     '1' - request CLK for sdio PSCON

                         write clear

*/
#define PRCM_AON_RSTOVCTL_PSCON                                      0x00000004U
#define PRCM_AON_RSTOVCTL_PSCON_M                                    0x00000004U
#define PRCM_AON_RSTOVCTL_PSCON_S                                    2U
/*

        Field:           CR
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     write-only
        Description:     CORE

                         write clear

                         '1' - request CLK for sdio CORE

*/
#define PRCM_AON_RSTOVCTL_CR                                         0x00000008U
#define PRCM_AON_RSTOVCTL_CR_M                                       0x00000008U
#define PRCM_AON_RSTOVCTL_CR_S                                       3U
/*

        Field:           PRCMREGS
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     write-only
        Description:     NOT USED

                         write clear

*/
#define PRCM_AON_RSTOVCTL_PRCMREGS                                   0x00000010U
#define PRCM_AON_RSTOVCTL_PRCMREGS_M                                 0x00000010U
#define PRCM_AON_RSTOVCTL_PRCMREGS_S                                 4U
/*

        Field:           DBGSS
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     write-only
        Description:     DEBUGSS

                         write clear

                         '1' - request CLK for sdio DEBUGSS

*/
#define PRCM_AON_RSTOVCTL_DBGSS                                      0x00000020U
#define PRCM_AON_RSTOVCTL_DBGSS_M                                    0x00000020U
#define PRCM_AON_RSTOVCTL_DBGSS_S                                    5U
/*

        Field:           TEST
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     write-only
        Description:     NOT USED

                         write clear

*/
#define PRCM_AON_RSTOVCTL_TEST                                       0x00000080U
#define PRCM_AON_RSTOVCTL_TEST_M                                     0x00000080U
#define PRCM_AON_RSTOVCTL_TEST_S                                     7U
/*

        Field:           HOSTAON
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     write-only
        Description:     HOSTAON

                         write clear

                         '1' - request CLK for sdio HOST AON

*/
#define PRCM_AON_RSTOVCTL_HOSTAON                                    0x00000100U
#define PRCM_AON_RSTOVCTL_HOSTAON_M                                  0x00000100U
#define PRCM_AON_RSTOVCTL_HOSTAON_S                                  8U
/*

        Field:           CRAON
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     write-only
        Description:     CORE AON

                         write clear

                         '1' - request CLK for sdio CORE AON

*/
#define PRCM_AON_RSTOVCTL_CRAON                                      0x00000200U
#define PRCM_AON_RSTOVCTL_CRAON_M                                    0x00000200U
#define PRCM_AON_RSTOVCTL_CRAON_S                                    9U
/*

        Field:           MEMSS
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     write-only
        Description:     MEMORY SUB SYSTEM

                         write clear

*/
#define PRCM_AON_RSTOVCTL_MEMSS                                      0x00000800U
#define PRCM_AON_RSTOVCTL_MEMSS_M                                    0x00000800U
#define PRCM_AON_RSTOVCTL_MEMSS_S                                    11U
/*

        Field:           FUSE
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     write-only
        Description:     FUSE FARM

                         write clear


                         '1' - request CLK for sdio FUSEFARM

*/
#define PRCM_AON_RSTOVCTL_FUSE                                       0x00001000U
#define PRCM_AON_RSTOVCTL_FUSE_M                                     0x00001000U
#define PRCM_AON_RSTOVCTL_FUSE_S                                     12U
/*

        Field:           GPADC
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     write-only
        Description:     GPADC

                         write clear

                         '1' - request CLK for sdio GPADC

*/
#define PRCM_AON_RSTOVCTL_GPADC                                      0x00002000U
#define PRCM_AON_RSTOVCTL_GPADC_M                                    0x00002000U
#define PRCM_AON_RSTOVCTL_GPADC_S                                    13U
/*

        Field:           TSENSE
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     write-only
        Description:     NOT USED

                         write clear

                         '1' - no reset

*/
#define PRCM_AON_RSTOVCTL_TSENSE                                     0x00004000U
#define PRCM_AON_RSTOVCTL_TSENSE_M                                   0x00004000U
#define PRCM_AON_RSTOVCTL_TSENSE_S                                   14U
/*

        Field:           FREF
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     write-only
        Description:     FREF

                         write clear

                         '1' - request CLK for FREF

*/
#define PRCM_AON_RSTOVCTL_FREF                                       0x00008000U
#define PRCM_AON_RSTOVCTL_FREF_M                                     0x00008000U
#define PRCM_AON_RSTOVCTL_FREF_S                                     15U
/*

        Field:           AAON
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     write-only
        Description:     AAON

                         write clear

                         '1' - request CLK for sdio AAON

*/
#define PRCM_AON_RSTOVCTL_AAON                                       0x00010000U
#define PRCM_AON_RSTOVCTL_AAON_M                                     0x00010000U
#define PRCM_AON_RSTOVCTL_AAON_S                                     16U
/*

        Field:           M3SOCAONRSTN
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     write-only
        Description:     M3 SOC AON RESET

                         write clear

                         '1' - set reset

*/
#define PRCM_AON_RSTOVCTL_M3SOCAONRSTN                               0x00020000U
#define PRCM_AON_RSTOVCTL_M3SOCAONRSTN_M                             0x00020000U
#define PRCM_AON_RSTOVCTL_M3SOCAONRSTN_S                             17U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMGCTLCRSTAT1
    Offset name:         PRCM_AON_O_MEMGCTLCRSTAT1
    Relative address:    0x71A8
    Description:         MEMORY GROUP CONTROL CORE STATIC 1

                        Bank power State When owner IP Active/Sleep (power domain is ON/OFF)

                        0 - OFF/OFF
                        1 - Reserved
                        2 - ON/OFF
                        3 - ON/RET
    Default Value:       0x002AAAAA

        Field:           PWRSTA1
        From..to bits:   0...1
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 1

                         Group 9

*/
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA1_W                            2U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA1_M                            0x00000003U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA1_S                            0U
/*

        Field:           PWRSTA2
        From..to bits:   2...3
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 2

                         Group 10

*/
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA2_W                            2U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA2_M                            0x0000000CU
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA2_S                            2U
/*

        Field:           PWRSTA3
        From..to bits:   4...5
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 3

                         Group 11

*/
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA3_W                            2U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA3_M                            0x00000030U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA3_S                            4U
/*

        Field:           PWRSTA4
        From..to bits:   6...7
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 4

                         Group 12

*/
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA4_W                            2U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA4_M                            0x000000C0U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA4_S                            6U
/*

        Field:           PWRSTA5
        From..to bits:   8...9
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 5

                         Group 13

*/
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA5_W                            2U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA5_M                            0x00000300U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA5_S                            8U
/*

        Field:           PWRSTA6
        From..to bits:   10...11
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 6

                         Group 14

*/
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA6_W                            2U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA6_M                            0x00000C00U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA6_S                            10U
/*

        Field:           PWRSTA7
        From..to bits:   12...13
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 7

                         Group 15

*/
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA7_W                            2U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA7_M                            0x00003000U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA7_S                            12U
/*

        Field:           PWRSTA8
        From..to bits:   14...15
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 8

                         Group 16

*/
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA8_W                            2U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA8_M                            0x0000C000U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA8_S                            14U
/*

        Field:           PWRSTA9
        From..to bits:   16...17
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 9

                         Group 17

*/
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA9_W                            2U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA9_M                            0x00030000U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA9_S                            16U
/*

        Field:           PWRSTA10
        From..to bits:   18...19
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 10

                         Group 18

*/
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA10_W                           2U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA10_M                           0x000C0000U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA10_S                           18U
/*

        Field:           PWRSTA11
        From..to bits:   20...21
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 11

                         Group 19

*/
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA11_W                           2U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA11_M                           0x00300000U
#define PRCM_AON_MEMGCTLCRSTAT1_PWRSTA11_S                           20U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMGCTLCRFLEX
    Offset name:         PRCM_AON_O_MEMGCTLCRFLEX
    Relative address:    0x71AC
    Description:         MEMORY GROUP CONTROL CORE FLEX

                        Applicable only if MODE selected flex as CORE memory.
                        Bank power State When owner IP Active/Sleep (power domain is ON/OFF)

                        0 - OFF/OFF
                        1 - Reserved
                        2 - ON/OFF
                        3 - ON/RET
    Default Value:       0x0000AAAA

        Field:           PWRSTA1
        From..to bits:   0...1
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 1

                         Group 1

*/
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA1_W                             2U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA1_M                             0x00000003U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA1_S                             0U
/*

        Field:           PWRSTA2
        From..to bits:   2...3
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 2

                         Group 2

*/
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA2_W                             2U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA2_M                             0x0000000CU
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA2_S                             2U
/*

        Field:           PWRSTA3
        From..to bits:   4...5
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 3

                         Group 3

*/
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA3_W                             2U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA3_M                             0x00000030U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA3_S                             4U
/*

        Field:           PWRSTA4
        From..to bits:   6...7
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 4

                         Group 4

*/
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA4_W                             2U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA4_M                             0x000000C0U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA4_S                             6U
/*

        Field:           PWRSTA5
        From..to bits:   8...9
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 5

                         Group 5

*/
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA5_W                             2U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA5_M                             0x00000300U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA5_S                             8U
/*

        Field:           PWRSTA6
        From..to bits:   10...11
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 6

                         Group 6

*/
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA6_W                             2U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA6_M                             0x00000C00U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA6_S                             10U
/*

        Field:           PWRSTA7
        From..to bits:   12...13
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 7

                         Group 7

*/
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA7_W                             2U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA7_M                             0x00003000U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA7_S                             12U
/*

        Field:           PWRSTA8
        From..to bits:   14...15
        DefaultValue:    0x2
        Access type:     read-write
        Description:     POWER STATE 8

                         Group 8

*/
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA8_W                             2U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA8_M                             0x0000C000U
#define PRCM_AON_MEMGCTLCRFLEX_PWRSTA8_S                             14U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CRSH
    Offset name:         PRCM_AON_O_CRSH
    Relative address:    0x71B0
    Description:         CORE SHARED

                        override values for PRCM SHARED Modules
    Default Value:       0x00000000

        Field:           PMSREQOV
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PMS REQUEST OVERRIDE

                         '1' - keeps awake at sleep state
                         '0' - regular operation

*/
#define PRCM_AON_CRSH_PMSREQOV                                       0x00000001U
#define PRCM_AON_CRSH_PMSREQOV_M                                     0x00000001U
#define PRCM_AON_CRSH_PMSREQOV_S                                     0U
/*

        Field:           FREFREQOV
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FREF REQUEST OVERRIDE

                         '1' - keeps awake at sleep state
                         '0' - regular operation

*/
#define PRCM_AON_CRSH_FREFREQOV                                      0x00000002U
#define PRCM_AON_CRSH_FREFREQOV_M                                    0x00000002U
#define PRCM_AON_CRSH_FREFREQOV_S                                    1U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FUSEFARMCFG
    Offset name:         PRCM_AON_O_FUSEFARMCFG
    Relative address:    0x71B4
    Description:         FUSE FARM CONFIG
    Default Value:       0x00000000

        Field:           FUSELDOEN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FUSE LDO EN

                         '1' enables fuse farm

*/
#define PRCM_AON_FUSEFARMCFG_FUSELDOEN                               0x00000001U
#define PRCM_AON_FUSEFARMCFG_FUSELDOEN_M                             0x00000001U
#define PRCM_AON_FUSEFARMCFG_FUSELDOEN_S                             0U
/*

        Field:           FUSELDOMOD
        From..to bits:   1...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FUSE FARM MODE

                         Mode selection signal to configure the LDO output voltage (Default is 1.7V)

*/
#define PRCM_AON_FUSEFARMCFG_FUSELDOMOD_W                            3U
#define PRCM_AON_FUSEFARMCFG_FUSELDOMOD_M                            0x0000000EU
#define PRCM_AON_FUSEFARMCFG_FUSELDOMOD_S                            1U
/*

        Field:           FUSELDOBYP
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FUSE FARM BYPASS

                         '1' bypass fuse farm

*/
#define PRCM_AON_FUSEFARMCFG_FUSELDOBYP                              0x00000010U
#define PRCM_AON_FUSEFARMCFG_FUSELDOBYP_M                            0x00000010U
#define PRCM_AON_FUSEFARMCFG_FUSELDOBYP_S                            4U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ATBCTRL
    Offset name:         PRCM_AON_O_ATBCTRL
    Relative address:    0x71BC
    Description:         PMCIO ATB CONTROL

                        HW connected to PMCIO
    Default Value:       0x00000000

        Field:           ATBCRTL1
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     ATB CONTROLS

*/
#define PRCM_AON_ATBCTRL_ATBCRTL1_W                                  32U
#define PRCM_AON_ATBCTRL_ATBCRTL1_M                                  0xFFFFFFFFU
#define PRCM_AON_ATBCTRL_ATBCRTL1_S                                  0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PSCONCLK
    Offset name:         PRCM_AON_O_PSCONCLK
    Relative address:    0x71C0
    Description:         PSCON CLOCK CONTROL
    Default Value:       0x00000168

        Field:           SELOVDIVVAL
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECT OVERRIDE DIVIDER VALUE
                         '1' - use OV value
                         '0' - use FREF detect to generate 1Mhz

*/
#define PRCM_AON_PSCONCLK_SELOVDIVVAL                                0x00000001U
#define PRCM_AON_PSCONCLK_SELOVDIVVAL_M                              0x00000001U
#define PRCM_AON_PSCONCLK_SELOVDIVVAL_S                              0U
/*

        Field:           OVDIVVAL
        From..to bits:   1...7
        DefaultValue:    0x34
        Access type:     read-write
        Description:     OVERRIDE DIVIDER VALUE:
                         CLK 52MHz:
                         d13- 	4MHz
                         d26- 	2MHz
                         d52- 	1MHz
                         d104- 	0.5MHz

                         CLK 48MHz:
                         d12- 	4MHz
                         d24- 	2MHz
                         d48- 	1MHz
                         d96- 	0.5MHz

*/
#define PRCM_AON_PSCONCLK_OVDIVVAL_W                                 7U
#define PRCM_AON_PSCONCLK_OVDIVVAL_M                                 0x000000FEU
#define PRCM_AON_PSCONCLK_OVDIVVAL_S                                 1U
/*

        Field:           DIVEN
        From..to bits:   8...8
        DefaultValue:    0x1
        Access type:     read-write
        Description:     DIVIDER ENABLE

                         '1' - Enable divider
                         '0' - Disable divider (output as input)


*/
#define PRCM_AON_PSCONCLK_DIVEN                                      0x00000100U
#define PRCM_AON_PSCONCLK_DIVEN_M                                    0x00000100U
#define PRCM_AON_PSCONCLK_DIVEN_S                                    8U
/*

        Field:           DIVVALLD
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     write-only
        Description:     DIVIDER VALUE LOAD

*/
#define PRCM_AON_PSCONCLK_DIVVALLD                                   0x00010000U
#define PRCM_AON_PSCONCLK_DIVVALLD_M                                 0x00010000U
#define PRCM_AON_PSCONCLK_DIVVALLD_S                                 16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PSCON_TILE_DLY
    Offset name:         PRCM_AON_O_PSCON_TILE_DLY
    Relative address:    0x71C4
    Description:         PSCON TILE DELAY
    Default Value:       0x00000074

        Field:           TILEUPDLY
        From..to bits:   0...4
        DefaultValue:    0x14
        Access type:     read-write
        Description:     DELAY TILE UP
                         stabilization time for tile EN
                         '0' - 1 PSCON CLK
                         '1' - 2 PSCON CLKs
                         ...
                         '31' - 32 PSCOn CLKs

*/
#define PRCM_AON_PSCON_TILE_DLY_TILEUPDLY_W                          5U
#define PRCM_AON_PSCON_TILE_DLY_TILEUPDLY_M                          0x0000001FU
#define PRCM_AON_PSCON_TILE_DLY_TILEUPDLY_S                          0U
/*

        Field:           TILEDNDLY
        From..to bits:   5...9
        DefaultValue:    0x3
        Access type:     read-write
        Description:     DELAY TILE DOWN
                         stabilization time for tile DIS
                         '0' - 1 PSCON CLK
                         '1' - 2 PSCON CLKs
                         ...
                         '31' - 32 PSCOn CLKs

*/
#define PRCM_AON_PSCON_TILE_DLY_TILEDNDLY_W                          5U
#define PRCM_AON_PSCON_TILE_DLY_TILEDNDLY_M                          0x000003E0U
#define PRCM_AON_PSCON_TILE_DLY_TILEDNDLY_S                          5U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LFOSC_TRIM_CTRL
    Offset name:         PRCM_AON_O_LFOSC_TRIM_CTRL
    Relative address:    0x71C8
    Description:         LFOSC TRIM CONTRL
    Default Value:       0x00049400

        Field:           FSRESTRIM
        From..to bits:   0...8
        DefaultValue:    0x0
        Access type:     read-only
        Description:     FUSE RESISTOR TRIM

                         Analog band gap rtrimfuse value for LFOSC rtrim

*/
#define PRCM_AON_LFOSC_TRIM_CTRL_FSRESTRIM_W                         9U
#define PRCM_AON_LFOSC_TRIM_CTRL_FSRESTRIM_M                         0x000001FFU
#define PRCM_AON_LFOSC_TRIM_CTRL_FSRESTRIM_S                         0U
/*

        Field:           SELOVRESTRIM
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SELECTOR OVERRIDE RESISTOR TRIM

                         LFOSC RES trim override select

*/
#define PRCM_AON_LFOSC_TRIM_CTRL_SELOVRESTRIM                        0x00000200U
#define PRCM_AON_LFOSC_TRIM_CTRL_SELOVRESTRIM_M                      0x00000200U
#define PRCM_AON_LFOSC_TRIM_CTRL_SELOVRESTRIM_S                      9U
/*

        Field:           OVRESTRIMVAL
        From..to bits:   10...18
        DefaultValue:    0x125
        Access type:     read-write
        Description:     OVERRIDE RESISTOR SELECTOR VALUE

                         LFOSC RES trim override value

*/
#define PRCM_AON_LFOSC_TRIM_CTRL_OVRESTRIMVAL_W                      9U
#define PRCM_AON_LFOSC_TRIM_CTRL_OVRESTRIMVAL_M                      0x0007FC00U
#define PRCM_AON_LFOSC_TRIM_CTRL_OVRESTRIMVAL_S                      10U

#endif /* __HW_PRCM_AON_H__*/
