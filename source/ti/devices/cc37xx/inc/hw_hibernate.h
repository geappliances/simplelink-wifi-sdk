/******************************************************************************
*  Filename:       hw_hibernate.h
*
*  Description:    Defines and prototypes for the HIBERNATE peripheral.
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
#ifndef __HW_HIBERNATE_H__
#define __HW_HIBERNATE_H__
/*-------------------------------------------------------------------------------

This section defines the register offsets of the HIBERNATE component

--------------------------------------------------------------------------------- */

//Hibernate Scratchpad 0
#define HIBERNATE_O_HIBSP0                                           0x00000000U

//Hibernate Scratchpad 1
#define HIBERNATE_O_HIBSP1                                           0x00000004U

//Hibernate Scratchpad 2
#define HIBERNATE_O_HIBSP2                                           0x00000008U

//Hibernate Scratchpad 3
#define HIBERNATE_O_HIBSP3                                           0x0000000CU

//Hibernate Scratchpad 4
#define HIBERNATE_O_HIBSP4                                           0x00000010U

//Hibernate Scratchpad 5
#define HIBERNATE_O_HIBSP5                                           0x00000014U

//Hibernate Scratchpad 6
#define HIBERNATE_O_HIBSP6                                           0x00000018U

//Hibernate Scratchpad 7
#define HIBERNATE_O_HIBSP7                                           0x0000001CU

//Hibernate Control Register 0
#define HIBERNATE_O_HIBCTL0                                          0x00000020U

//Hibernate Control Register 1
#define HIBERNATE_O_HIBCTL1                                          0x00000024U

//Hibernate Timer Value 0
#define HIBERNATE_O_TMRVAL0                                          0x00000028U

//Hibernate Timer Value 1
#define HIBERNATE_O_TMRVAL1                                          0x0000002CU

//Hibernate Control Register 2
#define HIBERNATE_O_HIBCTL2                                          0x00000030U

//PMU Scratchpad
#define HIBERNATE_O_PMUSP0                                           0x00000800U



/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBSP0
    Offset name:         HIBERNATE_O_HIBSP0
    Relative address:    0x0
    Description:         Hibernate Scratchpad 0
    Default Value:       0x00000000

        Field:           SP0
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Scratchpad 0

*/
#define HIBERNATE_HIBSP0_SP0_W                                       32U
#define HIBERNATE_HIBSP0_SP0_M                                       0xFFFFFFFFU
#define HIBERNATE_HIBSP0_SP0_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBSP1
    Offset name:         HIBERNATE_O_HIBSP1
    Relative address:    0x4
    Description:         Hibernate Scratchpad 1
    Default Value:       0x00000000

        Field:           SP1
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Scratchpad 1

*/
#define HIBERNATE_HIBSP1_SP1_W                                       32U
#define HIBERNATE_HIBSP1_SP1_M                                       0xFFFFFFFFU
#define HIBERNATE_HIBSP1_SP1_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBSP2
    Offset name:         HIBERNATE_O_HIBSP2
    Relative address:    0x8
    Description:         Hibernate Scratchpad 2
    Default Value:       0x00000000

        Field:           SP2
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Scratchpad 2

*/
#define HIBERNATE_HIBSP2_SP2_W                                       32U
#define HIBERNATE_HIBSP2_SP2_M                                       0xFFFFFFFFU
#define HIBERNATE_HIBSP2_SP2_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBSP3
    Offset name:         HIBERNATE_O_HIBSP3
    Relative address:    0xC
    Description:         Hibernate Scratchpad 3
    Default Value:       0x00000000

        Field:           SP3
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Scratchpad 3

*/
#define HIBERNATE_HIBSP3_SP3_W                                       32U
#define HIBERNATE_HIBSP3_SP3_M                                       0xFFFFFFFFU
#define HIBERNATE_HIBSP3_SP3_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBSP4
    Offset name:         HIBERNATE_O_HIBSP4
    Relative address:    0x10
    Description:         Hibernate Scratchpad 4
    Default Value:       0x00000000

        Field:           SP4
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Scratchpad 4

*/
#define HIBERNATE_HIBSP4_SP4_W                                       32U
#define HIBERNATE_HIBSP4_SP4_M                                       0xFFFFFFFFU
#define HIBERNATE_HIBSP4_SP4_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBSP5
    Offset name:         HIBERNATE_O_HIBSP5
    Relative address:    0x14
    Description:         Hibernate Scratchpad 5
    Default Value:       0x00000000

        Field:           SP5
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Scratchpad 5

*/
#define HIBERNATE_HIBSP5_SP5_W                                       32U
#define HIBERNATE_HIBSP5_SP5_M                                       0xFFFFFFFFU
#define HIBERNATE_HIBSP5_SP5_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBSP6
    Offset name:         HIBERNATE_O_HIBSP6
    Relative address:    0x18
    Description:         Hibernate Scratchpad 6
    Default Value:       0x00000000

        Field:           SP6
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Scratchpad 6

*/
#define HIBERNATE_HIBSP6_SP6_W                                       32U
#define HIBERNATE_HIBSP6_SP6_M                                       0xFFFFFFFFU
#define HIBERNATE_HIBSP6_SP6_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBSP7
    Offset name:         HIBERNATE_O_HIBSP7
    Relative address:    0x1C
    Description:         Hibernate Scratchpad 7
    Default Value:       0x00000000

        Field:           SP7
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Scratchpad 7

*/
#define HIBERNATE_HIBSP7_SP7_W                                       32U
#define HIBERNATE_HIBSP7_SP7_M                                       0xFFFFFFFFU
#define HIBERNATE_HIBSP7_SP7_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBCTL0
    Offset name:         HIBERNATE_O_HIBCTL0
    Relative address:    0x20
    Description:         Hibernate Control Register 0
    Default Value:       0xA8C00000

        Field:           TMRCFG0
        From..to bits:   0...31
        DefaultValue:    0xA8C00000
        Access type:     read-write
        Description:     Hibernate Timer Configuration 0
                         This register configure the 32 LSBs of Hibernate timer compare value.
                         default is 24 Hours on 32.768KHz.


*/
#define HIBERNATE_HIBCTL0_TMRCFG0_W                                  32U
#define HIBERNATE_HIBCTL0_TMRCFG0_M                                  0xFFFFFFFFU
#define HIBERNATE_HIBCTL0_TMRCFG0_S                                  0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBCTL1
    Offset name:         HIBERNATE_O_HIBCTL1
    Relative address:    0x24
    Description:         Hibernate Control Register 1
    Default Value:       0x000000E0

        Field:           TMRCFG0
        From..to bits:   0...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Timer Configuration 1
                         This register configure the 5 MSBs of Hibernate timer compare value.

*/
#define HIBERNATE_HIBCTL1_TMRCFG0_W                                  5U
#define HIBERNATE_HIBCTL1_TMRCFG0_M                                  0x0000001FU
#define HIBERNATE_HIBCTL1_TMRCFG0_S                                  0U
/*

        Field:           BGAPREF
        From..to bits:   5...9
        DefaultValue:    0x7
        Access type:     read-write
        Description:     Hibernate Band Gap Ref Enable Timer
                         Default is 0x1.

*/
#define HIBERNATE_HIBCTL1_BGAPREF_W                                  5U
#define HIBERNATE_HIBCTL1_BGAPREF_M                                  0x000003E0U
#define HIBERNATE_HIBCTL1_BGAPREF_S                                  5U
/*

        Field:           CAPSW
        From..to bits:   10...12
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Band Gap Ref Capsw Enable Timer

*/
#define HIBERNATE_HIBCTL1_CAPSW_W                                    3U
#define HIBERNATE_HIBCTL1_CAPSW_M                                    0x00001C00U
#define HIBERNATE_HIBCTL1_CAPSW_S                                    10U
/*

        Field:           BGAPDIS
        From..to bits:   13...14
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Band Gap Disable Timer

*/
#define HIBERNATE_HIBCTL1_BGAPDIS_W                                  2U
#define HIBERNATE_HIBCTL1_BGAPDIS_M                                  0x00006000U
#define HIBERNATE_HIBCTL1_BGAPDIS_S                                  13U
/*

        Field:           REFRESH
        From..to bits:   15...17
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hibernate Refresh Timer

*/
#define HIBERNATE_HIBCTL1_REFRESH_W                                  3U
#define HIBERNATE_HIBCTL1_REFRESH_M                                  0x00038000U
#define HIBERNATE_HIBCTL1_REFRESH_S                                  15U
/*

        Field:           CLKSEL0
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Clk Selectin 0:
                         0. LFXT
                         1. EXT CLK

*/
#define HIBERNATE_HIBCTL1_CLKSEL0                                    0x00040000U
#define HIBERNATE_HIBCTL1_CLKSEL0_M                                  0x00040000U
#define HIBERNATE_HIBCTL1_CLKSEL0_S                                  18U
/*

        Field:           CLKSEL1
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Clk Selectin 1:
                         0. LFOSC
                         1. EXT CLK

*/
#define HIBERNATE_HIBCTL1_CLKSEL1                                    0x00080000U
#define HIBERNATE_HIBCTL1_CLKSEL1_M                                  0x00080000U
#define HIBERNATE_HIBCTL1_CLKSEL1_S                                  19U
/*

        Field:           CLKSEL2
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Clk Selectin 1:
                         0. LFXT
                         1. LFOSC

*/
#define HIBERNATE_HIBCTL1_CLKSEL2                                    0x00100000U
#define HIBERNATE_HIBCTL1_CLKSEL2_M                                  0x00100000U
#define HIBERNATE_HIBCTL1_CLKSEL2_S                                  20U
/*

        Field:           CNTEN
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HIBERNATE COUNTER ENABLE
                         '1' - enable counter
                         '0' - disable

*/
#define HIBERNATE_HIBCTL1_CNTEN                                      0x00200000U
#define HIBERNATE_HIBCTL1_CNTEN_M                                    0x00200000U
#define HIBERNATE_HIBCTL1_CNTEN_S                                    21U
/*

        Field:           CNTMOD
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HIBERNATE COUNTER MODE
                         '0' - Restart mode
                         '1' - Continuous mode

                         HIB_COUNTER_MODE = 0 (Restart mode):
                         	Enable rising edge (0 -> 1): Reset counter to 0 and start counting
                         	Enable falling edge (1 -> 0): Stop counting
                         HIB_COUNTER_MODE = 1 (Continuous mode):
                         	Enable = 0: Counter disabled
                         	Enable = 1: Counter active (continues from previous value)

*/
#define HIBERNATE_HIBCTL1_CNTMOD                                     0x00400000U
#define HIBERNATE_HIBCTL1_CNTMOD_M                                   0x00400000U
#define HIBERNATE_HIBCTL1_CNTMOD_S                                   22U
/*

        Field:           WUEVTEN
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HIBERNATE WAKEUP EVENT ENABLE
                         '1' - enable
                         '0' - disable

*/
#define HIBERNATE_HIBCTL1_WUEVTEN                                    0x00800000U
#define HIBERNATE_HIBCTL1_WUEVTEN_M                                  0x00800000U
#define HIBERNATE_HIBCTL1_WUEVTEN_S                                  23U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TMRVAL0
    Offset name:         HIBERNATE_O_TMRVAL0
    Relative address:    0x28
    Description:         Hibernate Timer Value 0.
                        32 LSBs of timer value
    Default Value:       0x00000000

        Field:           VAL0
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-only
        Description:

*/
#define HIBERNATE_TMRVAL0_VAL0_W                                     32U
#define HIBERNATE_TMRVAL0_VAL0_M                                     0xFFFFFFFFU
#define HIBERNATE_TMRVAL0_VAL0_S                                     0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TMRVAL1
    Offset name:         HIBERNATE_O_TMRVAL1
    Relative address:    0x2C
    Description:         Hibernate Timer Value 1
                        5 MSBs of timer value
    Default Value:       0x00000000

        Field:           VAL1
        From..to bits:   0...4
        DefaultValue:    0x0
        Access type:     read-only
        Description:

*/
#define HIBERNATE_TMRVAL1_VAL1_W                                     5U
#define HIBERNATE_TMRVAL1_VAL1_M                                     0x0000001FU
#define HIBERNATE_TMRVAL1_VAL1_S                                     0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       HIBCTL2
    Offset name:         HIBERNATE_O_HIBCTL2
    Relative address:    0x30
    Description:         Hibernate Control Register 2
    Default Value:       0x00000000

        Field:           LFOENOV
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     LFOSC ENABLE OVERRIDE

*/
#define HIBERNATE_HIBCTL2_LFOENOV                                    0x00000001U
#define HIBERNATE_HIBCTL2_LFOENOV_M                                  0x00000001U
#define HIBERNATE_HIBCTL2_LFOENOV_S                                  0U
/*

        Field:           LFOENOVS
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     LFOSC ENABLE OVERRIDE SELECT
                         un-used register

*/
#define HIBERNATE_HIBCTL2_LFOENOVS                                   0x00000002U
#define HIBERNATE_HIBCTL2_LFOENOVS_M                                 0x00000002U
#define HIBERNATE_HIBCTL2_LFOENOVS_S                                 1U
/*

        Field:           LFXTEN
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     LFXT ENABLE

*/
#define HIBERNATE_HIBCTL2_LFXTEN                                     0x00000004U
#define HIBERNATE_HIBCTL2_LFXTEN_M                                   0x00000004U
#define HIBERNATE_HIBCTL2_LFXTEN_S                                   2U
/*

        Field:           LFXTCTRL
        From..to bits:   3...18
        DefaultValue:    0x0
        Access type:     read-write
        Description:     LFXT CONTROL

*/
#define HIBERNATE_HIBCTL2_LFXTCTRL_W                                 16U
#define HIBERNATE_HIBCTL2_LFXTCTRL_M                                 0x0007FFF8U
#define HIBERNATE_HIBCTL2_LFXTCTRL_S                                 3U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PMUSP0
    Offset name:         HIBERNATE_O_PMUSP0
    Relative address:    0x800
    Description:         PMU Scratchpad
    Default Value:       0x00000000

        Field:           SP0
        From..to bits:   0...15
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PMU Scratchpad

*/
#define HIBERNATE_PMUSP0_SP0_W                                       16U
#define HIBERNATE_PMUSP0_SP0_M                                       0x0000FFFFU
#define HIBERNATE_PMUSP0_SP0_S                                       0U

#endif /* __HW_HIBERNATE_H__*/
