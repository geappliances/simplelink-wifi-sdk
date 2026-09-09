/******************************************************************************
*  Filename:       hw_pll_sharing.h
*
*  Description:    Defines and prototypes for the PLL_SHARING peripheral.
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
#ifndef __HW_PLL_SHARING_H__
#define __HW_PLL_SHARING_H__
/*-------------------------------------------------------------------------------

This section defines the register offsets of the PLL_SHARING component

--------------------------------------------------------------------------------- */

//PLL CONTROL
#define PLL_SHARING_O_CTRL                                           0x00000000U

//PLL CHARGE PUMP
#define PLL_SHARING_O_PLLCP                                          0x00000004U

//WCS Q FACTOR CONFIG
#define PLL_SHARING_O_WCSQFACCFG                                     0x00000008U

//WCS P FACTOR CONFIG
#define PLL_SHARING_O_WCSPFACCFG                                     0x0000000CU

//WCS PLL swallowing logic gen cfg
#define PLL_SHARING_O_WCSPLLSWAL                                     0x00000010U

//WCS PLL CONFIG
#define PLL_SHARING_O_WCSPLLCFG                                      0x00000014U

//GENERAL
#define PLL_SHARING_O_GEN                                            0x0000001CU

//APLL CTRL
#define PLL_SHARING_O_APLLCTRL                                       0x00000020U

//GENERAL CONFIGURATION
#define PLL_SHARING_O_GENCFG                                         0x00000024U

//Lock status reg
#define PLL_SHARING_O_LOCK                                           0x00000028U

//SOP MASK
#define PLL_SHARING_O_SOPBM                                          0x0000002CU

//DEBUGSS
#define PLL_SHARING_O_DBGSS                                          0x00000030U

//ICG
#define PLL_SHARING_O_ICG                                            0x00000034U

//SPARE
#define PLL_SHARING_O_SPARE                                          0x00000038U

//PLL CONFIG
#define PLL_SHARING_O_PLLCFG                                         0x0000003CU

//PLL CONFIG
#define PLL_SHARING_O_PLLCTLINIT                                     0x00000040U

//PLL CONFIG
#define PLL_SHARING_O_PLLFRACDIV                                     0x00000044U

//PLL SSC CONFIG
#define PLL_SHARING_O_SSCCFG                                         0x00000048U

//PLL SSC CONFIG
#define PLL_SHARING_O_SSCCFREQ                                       0x0000004CU

//PLL CONFIG
#define PLL_SHARING_O_PLLTSTANA                                      0x00000050U

//PLL CONFIG
#define PLL_SHARING_O_PLLTSTANACTL                                   0x00000054U

//CORE ICG
#define PLL_SHARING_O_CRICG                                          0x00000058U

//ENABLE FSM DELAYS
#define PLL_SHARING_O_ENFSMDLY                                       0x0000005CU



/*-----------------------------------REGISTER------------------------------------
    Register name:       CTRL
    Offset name:         PLL_SHARING_O_CTRL
    Relative address:    0x0
    Description:         PLL CONTROL
    Default Value:       0x00000001

        Field:           REFDIV
        From..to bits:   0...8
        DefaultValue:    0x1
        Access type:     read-write
        Description:     REFERENCE DIVIDER

                         control for 6 bit reference divider, same as output divider.
                         Division ratio = decimal (pll_refdiv_ctrl)

*/
#define PLL_SHARING_CTRL_REFDIV_W                                    9U
#define PLL_SHARING_CTRL_REFDIV_M                                    0x000001FFU
#define PLL_SHARING_CTRL_REFDIV_S                                    0U
/*

        Field:           PFDDLY
        From..to bits:   9...20
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PFD DELAY
                         Control signals for mode and delay control in PFD
                         1.pfd_dl<1:0>: for delay in dual gain PFD block.
                         2. pfd_dl<2>,pfd_dl<5> : decides pfd mode.
                             - <00> normal mode
                             - <01> delay offset PFD
                             - <10> dual gain PFD
                             - <11> error
                         3. pfd_dl<4:3>: delay select in delay offset mode
                         4.pfd_dl<6>: select signal for pfd open loop testmode. (1 for test mode)
                         5. pfd_dl<7>: test mode to invert prescaler clock phase in delay offset block
                         6. pfd_dl<9,8> : delay select for PFD min pulse width
                         7: pfd_dl<11,10>: no Conn : Tie Lo


*/
#define PLL_SHARING_CTRL_PFDDLY_W                                    12U
#define PLL_SHARING_CTRL_PFDDLY_M                                    0x001FFE00U
#define PLL_SHARING_CTRL_PFDDLY_S                                    9U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PLLCP
    Offset name:         PLL_SHARING_O_PLLCP
    Relative address:    0x4
    Description:         PLL CHARGE PUMP
    Default Value:       0x00004306

        Field:           VALP
        From..to bits:   0...6
        DefaultValue:    0x6
        Access type:     read-write
        Description:     CURRENT VALUE P

                         P side charge pump current control
                         decimal(pll_cp_currentval_P)*1uA

*/
#define PLL_SHARING_PLLCP_VALP_W                                     7U
#define PLL_SHARING_PLLCP_VALP_M                                     0x0000007FU
#define PLL_SHARING_PLLCP_VALP_S                                     0U
/*

        Field:           VALN
        From..to bits:   7...13
        DefaultValue:    0x6
        Access type:     read-write
        Description:     CURRENT VALUE N

                         N side charge pump current control
                         decimal(pll_cp_currentval_N)*1uA

*/
#define PLL_SHARING_PLLCP_VALN_W                                     7U
#define PLL_SHARING_PLLCP_VALN_M                                     0x00003F80U
#define PLL_SHARING_PLLCP_VALN_S                                     7U
/*

        Field:           CPBUFEN
        From..to bits:   14...14
        DefaultValue:    0x1
        Access type:     read-write
        Description:     CHARGE PUMP BUFFER ENABLE

                         This Is for minimizing the reference spur , to hold the CP switches vds equal to 0V during REF CLOCK low
                         0--> disable
                         1--> enable

*/
#define PLL_SHARING_PLLCP_CPBUFEN                                    0x00004000U
#define PLL_SHARING_PLLCP_CPBUFEN_M                                  0x00004000U
#define PLL_SHARING_PLLCP_CPBUFEN_S                                  14U


/*-----------------------------------REGISTER------------------------------------
    Register name:       WCSQFACCFG
    Offset name:         PLL_SHARING_O_WCSQFACCFG
    Relative address:    0x8
    Description:         WCS Q FACTOR CONFIG

                        swallowing logic configuration for WCS PLL for primary reference clock input - 16 LSB : 16.2MHz - 801 : 16.368MHz - 3751 : 16.8MHz - disabled : 19.2MHz - disabled : 26MHz - disabled : 32.736MHz - 3751 : 33.6MHz - disabled : 38.4MHz - disabled : 52MHz - disabled
    Default Value:       0x00000000

        Field:           SWAL
        From..to bits:   0...23
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SWALLOWING

                         swallowing logic configuration  Q factor

*/
#define PLL_SHARING_WCSQFACCFG_SWAL_W                                24U
#define PLL_SHARING_WCSQFACCFG_SWAL_M                                0x00FFFFFFU
#define PLL_SHARING_WCSQFACCFG_SWAL_S                                0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       WCSPFACCFG
    Offset name:         PLL_SHARING_O_WCSPFACCFG
    Relative address:    0xC
    Description:         WCS P FACTOR CONFIG

                        swallowing logic configuration for WCS PLL for primary reference clock input - 16 LSB : P factor 16 LSB : 16.2MHz - 4 : 16.368MHz - 4 : 16.8MHz - disabled : 19.2MHz - disabled : 26MHz - disabled : 32.736MHz - 4 : 33.6MHz - disabled : 38.4MHz - disabled : 52MHz - disabled
    Default Value:       0x00000000

        Field:           SWAL
        From..to bits:   0...19
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SWALLOWING

                          swallowing logic configuration P factor

*/
#define PLL_SHARING_WCSPFACCFG_SWAL_W                                20U
#define PLL_SHARING_WCSPFACCFG_SWAL_M                                0x000FFFFFU
#define PLL_SHARING_WCSPFACCFG_SWAL_S                                0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       WCSPLLSWAL
    Offset name:         PLL_SHARING_O_WCSPLLSWAL
    Relative address:    0x10
    Description:         WCS PLL swallowing logic gen cfg
    Default Value:       0x00000012

        Field:           EN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     enable the swallowing logic - disable when not using the bypass option

*/
#define PLL_SHARING_WCSPLLSWAL_EN                                    0x00000001U
#define PLL_SHARING_WCSPLLSWAL_EN_M                                  0x00000001U
#define PLL_SHARING_WCSPLLSWAL_EN_S                                  0U
/*

        Field:           BYP
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     bypass the swallowing logic

*/
#define PLL_SHARING_WCSPLLSWAL_BYP                                   0x00000002U
#define PLL_SHARING_WCSPLLSWAL_BYP_M                                 0x00000002U
#define PLL_SHARING_WCSPLLSWAL_BYP_S                                 1U
/*

        Field:           PRBSEN
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     enable prbs for adding randomization (jittering)- disable by default

*/
#define PLL_SHARING_WCSPLLSWAL_PRBSEN                                0x00000004U
#define PLL_SHARING_WCSPLLSWAL_PRBSEN_M                              0x00000004U
#define PLL_SHARING_WCSPLLSWAL_PRBSEN_S                              2U
/*

        Field:           PRBSGN
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PRBS GAIN

                         1: prbs addition is 5 bits to the right of MSB
                         0: prbs addition is 3 bits to the right of MSB

*/
#define PLL_SHARING_WCSPLLSWAL_PRBSGN                                0x00000008U
#define PLL_SHARING_WCSPLLSWAL_PRBSGN_M                              0x00000008U
#define PLL_SHARING_WCSPLLSWAL_PRBSGN_S                              3U
/*

        Field:           CONSWAL
        From..to bits:   4...5
        DefaultValue:    0x1
        Access type:     read-write
        Description:     CONSECUTIVE SWALLOWING

                         valid values (1-3) - number of consecutive clock swallows
                         once accumulator reached Q value for WCS PLL

*/
#define PLL_SHARING_WCSPLLSWAL_CONSWAL_W                             2U
#define PLL_SHARING_WCSPLLSWAL_CONSWAL_M                             0x00000030U
#define PLL_SHARING_WCSPLLSWAL_CONSWAL_S                             4U


/*-----------------------------------REGISTER------------------------------------
    Register name:       WCSPLLCFG
    Offset name:         PLL_SHARING_O_WCSPLLCFG
    Relative address:    0x14
    Description:         WCS PLL CONFIG

                        gen cfg for WCS PLL
    Default Value:       0x02900070

        Field:           EN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     enable like any other IP request

*/
#define PLL_SHARING_WCSPLLCFG_EN                                     0x00000001U
#define PLL_SHARING_WCSPLLCFG_EN_M                                   0x00000001U
#define PLL_SHARING_WCSPLLCFG_EN_S                                   0U
/*

        Field:           OV
        From..to bits:   1...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     override register for WCS PLL enable

*/
#define PLL_SHARING_WCSPLLCFG_OV_W                                   2U
#define PLL_SHARING_WCSPLLCFG_OV_M                                   0x00000006U
#define PLL_SHARING_WCSPLLCFG_OV_S                                   1U
/*

        Field:           LOCKCNT
        From..to bits:   3...6
        DefaultValue:    0xE
        Access type:     read-write
        Description:     LOCK COUNT

                         time (sclk) from enabling the PLL until valid signal will rise.
                         Default is 14 since the PLL lock can go up to 200us and assuming

                         untrimmed slow clk is 15us we need at least 14 cycles
                         This value can be optimized by half  by s/w (Once we have trimmed slow clk)

*/
#define PLL_SHARING_WCSPLLCFG_LOCKCNT_W                              4U
#define PLL_SHARING_WCSPLLCFG_LOCKCNT_M                              0x00000078U
#define PLL_SHARING_WCSPLLCFG_LOCKCNT_S                              3U
/*

        Field:           USELOCKMON
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     USE LOCKMON

                         Do not enable this bit because Analog APLL design might have lock stays '1' even when FREF is dropped to OFF.
                         From safety POV, No DCC is used in Osprey, so having a counter based for PLL assumed Lock is ok for the level of safety required

                         1: use the PLL lock indication for lock
                         0: use the timer (mem_pllsh_wcs_pll_lock_cnt) for the lock

*/
#define PLL_SHARING_WCSPLLCFG_USELOCKMON                             0x00000080U
#define PLL_SHARING_WCSPLLCFG_USELOCKMON_M                           0x00000080U
#define PLL_SHARING_WCSPLLCFG_USELOCKMON_S                           7U
/*

        Field:           DISCNT
        From..to bits:   8...10
        DefaultValue:    0x0
        Access type:     read-write
        Description:     DISABLE COUNTER

                         time (sclk) from pll request goes low to the time PLL input will go low

*/
#define PLL_SHARING_WCSPLLCFG_DISCNT_W                               3U
#define PLL_SHARING_WCSPLLCFG_DISCNT_M                               0x00000700U
#define PLL_SHARING_WCSPLLCFG_DISCNT_S                               8U
/*

        Field:           FCLKSEL
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FREF CLOCK SELECT

                         select bypass option to use external clock in case PLL not working

*/
#define PLL_SHARING_WCSPLLCFG_FCLKSEL                                0x00000800U
#define PLL_SHARING_WCSPLLCFG_FCLKSEL_M                              0x00000800U
#define PLL_SHARING_WCSPLLCFG_FCLKSEL_S                              11U
/*

        Field:           GLMFCLKSEL
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-write
        Description:     GLITCH LESS MUX FREF CLOCK SELECT

                         select bypass option to use external clock in case PLL not working

                         '1' - use OV value
                         '0' - use SOP value

*/
#define PLL_SHARING_WCSPLLCFG_GLMFCLKSEL                             0x00001000U
#define PLL_SHARING_WCSPLLCFG_GLMFCLKSEL_M                           0x00001000U
#define PLL_SHARING_WCSPLLCFG_GLMFCLKSEL_S                           12U
/*

        Field:           GLMDIVOVSEL
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     GLITCH LESS MUX DIV OVERRIDE SELECT

                         select division option to use in case of PLL not working

                         '1' - use OV value
                         '0' - use SOP value

*/
#define PLL_SHARING_WCSPLLCFG_GLMDIVOVSEL                            0x00002000U
#define PLL_SHARING_WCSPLLCFG_GLMDIVOVSEL_M                          0x00002000U
#define PLL_SHARING_WCSPLLCFG_GLMDIVOVSEL_S                          13U
/*

        Field:           B1GLM
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-write
        Description:     B1 GLITCH LESS MUX OVERRIDE

                         select FREF or PLL CLK option

                         '1' - PLL CLK
                         '0' - FREF CLK

*/
#define PLL_SHARING_WCSPLLCFG_B1GLM                                  0x00004000U
#define PLL_SHARING_WCSPLLCFG_B1GLM_M                                0x00004000U
#define PLL_SHARING_WCSPLLCFG_B1GLM_S                                14U
/*

        Field:           B1GLM
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     read-write
        Description:     B2 GLITCH LESS MUX OVERRIDE

                         select divided or non divided option

                         '1' - non divided
                         '0' - divided

*/
#define PLL_SHARING_WCSPLLCFG_B1GLM                                  0x00008000U
#define PLL_SHARING_WCSPLLCFG_B1GLM_M                                0x00008000U
#define PLL_SHARING_WCSPLLCFG_B1GLM_S                                15U
/*

        Field:           FCLKFSOV
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FREF CLOCK FUSE OVERRIDE

                         '1' - override the PLL_BYPASS fuse with PLL_BYPASS MMR: mem_pllsh_fref_clk_sel; '0' do not override

*/
#define PLL_SHARING_WCSPLLCFG_FCLKFSOV                               0x00010000U
#define PLL_SHARING_WCSPLLCFG_FCLKFSOV_M                             0x00010000U
#define PLL_SHARING_WCSPLLCFG_FCLKFSOV_S                             16U
/*

        Field:           LOCKOV
        From..to bits:   17...18
        DefaultValue:    0x0
        Access type:     read-write
        Description:     LOCK OVERRIDE

                         override option for WCS PLL lock indication - should be used when using the override option for PLL enable

*/
#define PLL_SHARING_WCSPLLCFG_LOCKOV_W                               2U
#define PLL_SHARING_WCSPLLCFG_LOCKOV_M                               0x00060000U
#define PLL_SHARING_WCSPLLCFG_LOCKOV_S                               17U
/*

        Field:           PHSEL
        From..to bits:   19...22
        DefaultValue:    0x2
        Access type:     read-write
        Description:     PHASE SELECT

                         the following values should be used:
                         48MHz - up to decimal 0..10
                         52MHz - up to decimal 0..9
                         notes:
                         *delayes are set in 480MHz clk
                         *due to sync issues delay could get +1 of the setting value

*/
#define PLL_SHARING_WCSPLLCFG_PHSEL_W                                4U
#define PLL_SHARING_WCSPLLCFG_PHSEL_M                                0x00780000U
#define PLL_SHARING_WCSPLLCFG_PHSEL_S                                19U
/*

        Field:           PHASEOV
        From..to bits:   23...23
        DefaultValue:    0x1
        Access type:     read-write
        Description:     PHASE OVERRIDE

                         '1' - Overrideing phase control implementation.

*/
#define PLL_SHARING_WCSPLLCFG_PHASEOV                                0x00800000U
#define PLL_SHARING_WCSPLLCFG_PHASEOV_M                              0x00800000U
#define PLL_SHARING_WCSPLLCFG_PHASEOV_S                              23U
/*

        Field:           ENDLY
        From..to bits:   24...26
        DefaultValue:    0x2
        Access type:     read-write
        Description:     ENABLE DELAY

                         time (sclk) from pll request goes high to the time PLL starting point

                         '0' - 0 clk delay
                         '1' - 1 clk delay
                         ...
                         '7' - 7 clk delay

*/
#define PLL_SHARING_WCSPLLCFG_ENDLY_W                                3U
#define PLL_SHARING_WCSPLLCFG_ENDLY_M                                0x07000000U
#define PLL_SHARING_WCSPLLCFG_ENDLY_S                                24U


/*-----------------------------------REGISTER------------------------------------
    Register name:       GEN
    Offset name:         PLL_SHARING_O_GEN
    Relative address:    0x1C
    Description:         GENERAL

                        PLL divider configuration
    Default Value:       0x00000002

        Field:           CRDIV3OV
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     CORE DIVIDER 3 OVERRIDE

                         1: no division (120MHz clock) : 0: divide by 3 (40MHz clock)

*/
#define PLL_SHARING_GEN_CRDIV3OV                                     0x00000001U
#define PLL_SHARING_GEN_CRDIV3OV_M                                   0x00000001U
#define PLL_SHARING_GEN_CRDIV3OV_S                                   0U
/*

        Field:           SOCOV
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     SOC OVERRIDE

                         1: regular operation
                         0: gate SOC CLK

*/
#define PLL_SHARING_GEN_SOCOV                                        0x00000002U
#define PLL_SHARING_GEN_SOCOV_M                                      0x00000002U
#define PLL_SHARING_GEN_SOCOV_S                                      1U
/*

        Field:           PHYDIV3OV
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PHY DIVIDER 3 OVERRIDE

                         1: no division (120MHz clock) : 0: divide by 3 (40MHz clock)

*/
#define PLL_SHARING_GEN_PHYDIV3OV                                    0x00000200U
#define PLL_SHARING_GEN_PHYDIV3OV_M                                  0x00000200U
#define PLL_SHARING_GEN_PHYDIV3OV_S                                  9U
/*

        Field:           SOCICGOV
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SOC ICG OVERRIDE

                         '0' - No Override
                         '1' - Enables SOC 120MHz CLK

*/
#define PLL_SHARING_GEN_SOCICGOV                                     0x00020000U
#define PLL_SHARING_GEN_SOCICGOV_M                                   0x00020000U
#define PLL_SHARING_GEN_SOCICGOV_S                                   17U
/*

        Field:           HICGOV
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HOST ICG OVERRIDE

                         '0' - No Override
                         '1' - Enables HOST CLKs

*/
#define PLL_SHARING_GEN_HICGOV                                       0x00040000U
#define PLL_SHARING_GEN_HICGOV_M                                     0x00040000U
#define PLL_SHARING_GEN_HICGOV_S                                     18U
/*

        Field:           CRICGOV
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     read-write
        Description:     CORE ICG OVERRIDE

                         1: ICG of PLL to Core is forced enable : 0: ICG is enabled according to elp request and core_pll_en

*/
#define PLL_SHARING_GEN_CRICGOV                                      0x00200000U
#define PLL_SHARING_GEN_CRICGOV_M                                    0x00200000U
#define PLL_SHARING_GEN_CRICGOV_S                                    21U
/*

        Field:           PHYICGOV
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PHY ICG OVERRIDE

                         1: ICG of PLL to PHY is forced enable : 0: ICG is enabled according to elp request and phy_pll_en

*/
#define PLL_SHARING_GEN_PHYICGOV                                     0x00400000U
#define PLL_SHARING_GEN_PHYICGOV_M                                   0x00400000U
#define PLL_SHARING_GEN_PHYICGOV_S                                   22U
/*

        Field:           UALGNPHYCR
        From..to bits:   24...25
        DefaultValue:    0x0
        Access type:     read-write
        Description:     UNALIGNED PHY TO CORE

                         0: PHY and core clk be aligned
                         1: PHY and CORE clk will get 1 phase difference
                         2: PHY and CORE clk will get 2 phase difference
                         3: PHY and core clk be aligned

*/
#define PLL_SHARING_GEN_UALGNPHYCR_W                                 2U
#define PLL_SHARING_GEN_UALGNPHYCR_M                                 0x03000000U
#define PLL_SHARING_GEN_UALGNPHYCR_S                                 24U


/*-----------------------------------REGISTER------------------------------------
    Register name:       APLLCTRL
    Offset name:         PLL_SHARING_O_APLLCTRL
    Relative address:    0x20
    Description:         APLL CTRL
    Default Value:       0x003FC040

        Field:           LPFRZ
        From..to bits:   0...13
        DefaultValue:    0x40
        Access type:     read-write
        Description:     LOOP FILTER RZ CONTROL

                         1.) Bits[3:0] control parallel R combination:
                         bit_mult = 1 if Bit[x] is 1, inf if bit[x] =0
                         R_parallel =((1K) || ((0.5K)*bit_mult[0]) || ((1K)*bit_mult[1]) || ((2K)*bit_mult[2]) || ((3K)*bit_mult[3]))
                         2.) Bits[13:4] control series R combination:
                         00 0000 0000 --> 15K
                         XX XXXX XXX1 -->0
                         XX XXXX XX10 -->1K
                         XX XXXX X100 -->2K
                         XX XXXX 1000 -->3K
                         XX XXX1 0000 -->4K
                         XX XX10 0000 -->5K
                         XX X100 0000 --> 6K
                         XX 1000 0000 --> 7K
                         X1 0000 0000 --> 9K
                         10 0000 0000 --> 11K
                         R_series = 1K *(position of 1st '1' in bits [13:4]) ; except the all zero case

                         R_total = R_series + R_parallel
                         X is don't care, can be 0 or 1


*/
#define PLL_SHARING_APLLCTRL_LPFRZ_W                                 14U
#define PLL_SHARING_APLLCTRL_LPFRZ_M                                 0x00003FFFU
#define PLL_SHARING_APLLCTRL_LPFRZ_S                                 0U
/*

        Field:           LPFCZ
        From..to bits:   14...17
        DefaultValue:    0xF
        Access type:     read-write
        Description:     LOOP FILTER CZ CONTROL

                         For ASM &Conn: Cap value= 25pF + ( b[3]+b[2]+b[1]+b[0])*25pF
                         Range : 25pF to 125pF

*/
#define PLL_SHARING_APLLCTRL_LPFCZ_W                                 4U
#define PLL_SHARING_APLLCTRL_LPFCZ_M                                 0x0003C000U
#define PLL_SHARING_APLLCTRL_LPFCZ_S                                 14U
/*

        Field:           LPFCP
        From..to bits:   18...22
        DefaultValue:    0xF
        Access type:     read-write
        Description:     LOOP FILTER CP CONTROL

                         Cap value= decimal(pll_lpf_Cp_ctrl)*0.5pF+0.5pF
                         Range : 0.5pF to 16pF

*/
#define PLL_SHARING_APLLCTRL_LPFCP_W                                 5U
#define PLL_SHARING_APLLCTRL_LPFCP_M                                 0x007C0000U
#define PLL_SHARING_APLLCTRL_LPFCP_S                                 18U


/*-----------------------------------REGISTER------------------------------------
    Register name:       GENCFG
    Offset name:         PLL_SHARING_O_GENCFG
    Relative address:    0x24
    Description:         GENERAL CONFIGURATION

                        PLL sharing module general configurations
    Default Value:       0x00000002

        Field:           DFTWCSPICGOV
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     DFT WCS PLL ICG OVERRIDE

                         control WCS PLL clock toward test ctrl

*/
#define PLL_SHARING_GENCFG_DFTWCSPICGOV                              0x00000001U
#define PLL_SHARING_GENCFG_DFTWCSPICGOV_M                            0x00000001U
#define PLL_SHARING_GENCFG_DFTWCSPICGOV_S                            0U
/*

        Field:           DBGSHADOW
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     DEBUG SHADOW SET

                         '0' - enable regs to propogate onwards
                         '1' - use pll enable to latch value

*/
#define PLL_SHARING_GENCFG_DBGSHADOW                                 0x00000002U
#define PLL_SHARING_GENCFG_DBGSHADOW_M                               0x00000002U
#define PLL_SHARING_GENCFG_DBGSHADOW_S                               1U


/*-----------------------------------REGISTER------------------------------------
    Register name:       LOCK
    Offset name:         PLL_SHARING_O_LOCK
    Relative address:    0x28
    Description:         Lock status reg
    Default Value:       0x00000000

        Field:           STS
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     STATUS

                         PLL Timer for Lock status register
                         in case MEM_USE_LOCKMON = 1 - this indication is similar to LOCKMON_STS
                         in case MEM_USE_LOCKMON = 0 - this indication reflect the Lock Timer (configured by PLL_LOCK_CNT) status (1 means elapsed)

*/
#define PLL_SHARING_LOCK_STS                                         0x00000001U
#define PLL_SHARING_LOCK_STS_M                                       0x00000001U
#define PLL_SHARING_LOCK_STS_S                                       0U
/*

        Field:           MONSTS
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-only
        Description:     LOCK MONITOR STATUS

                         PLL Lock status register

*/
#define PLL_SHARING_LOCK_MONSTS                                      0x00000002U
#define PLL_SHARING_LOCK_MONSTS_M                                    0x00000002U
#define PLL_SHARING_LOCK_MONSTS_S                                    1U
/*

        Field:           LATCH
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     LATCHED

                         latched lock indication of APLL, will be set '1' once locked and clear on reset

*/
#define PLL_SHARING_LOCK_LATCH                                       0x00000004U
#define PLL_SHARING_LOCK_LATCH_M                                     0x00000004U
#define PLL_SHARING_LOCK_LATCH_S                                     2U
/*

        Field:           STATE
        From..to bits:   3...7
        DefaultValue:    0x0
        Access type:     read-only
        Description:     PLL ENABLE FSM STATE

                         IDLE		= 5'b00000
                         PLLEN		= 5'b00001
                         VCOEN		= 5'b00011
                         SDMEN		= 5'b00111
                         PFDEN		= 5'b01111
                         OUTDIVEN	= 5'b11111


*/
#define PLL_SHARING_LOCK_STATE_W                                     5U
#define PLL_SHARING_LOCK_STATE_M                                     0x000000F8U
#define PLL_SHARING_LOCK_STATE_S                                     3U
/*

        Field:           ISACT
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-only
        Description:     PLLSH IS ACTIVE

                         '1' - pllsh is active (not fully off yet)
                         '0' - pllsh is off

*/
#define PLL_SHARING_LOCK_ISACT                                       0x00000100U
#define PLL_SHARING_LOCK_ISACT_M                                     0x00000100U
#define PLL_SHARING_LOCK_ISACT_S                                     8U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SOPBM
    Offset name:         PLL_SHARING_O_SOPBM
    Relative address:    0x2C
    Description:         SOP MASK

                        PLL sharing module SOP mask config
    Default Value:       0x00000000

        Field:           PLLEN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PLL ENABLE SELECTOR
                         '1' - CHOOSE MMR OVERIDE: MEM_PLLSH_SOP_EN_VAL
                         '0' - DEFAULT, IN DOA DISABLE PLL

*/
#define PLL_SHARING_SOPBM_PLLEN                                      0x00000001U
#define PLL_SHARING_SOPBM_PLLEN_M                                    0x00000001U
#define PLL_SHARING_SOPBM_PLLEN_S                                    0U
/*

        Field:           PLLENVAL
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PLL ENABLE BIT MASK VAL
                         '1' - DISABLE PLLSH.
                         '0' - default, ENABLE PLLSH

*/
#define PLL_SHARING_SOPBM_PLLENVAL                                   0x00000002U
#define PLL_SHARING_SOPBM_PLLENVAL_M                                 0x00000002U
#define PLL_SHARING_SOPBM_PLLENVAL_S                                 1U
/*

        Field:           FREFSEL
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FREF SELECTOR
                         '0' - default mode, in DOA overides hfxt with external dig
                         '1' - manual selection with MEM_PLLSH_SOP_MASK_BYP_SEL


*/
#define PLL_SHARING_SOPBM_FREFSEL                                    0x00000004U
#define PLL_SHARING_SOPBM_FREFSEL_M                                  0x00000004U
#define PLL_SHARING_SOPBM_FREFSEL_S                                  2U
/*

        Field:           FREFDIGOV
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     DIG vs HFXT bit mask value
                         '0' - use HFXT,  Default
                         '1' - overide HFXT with digital clock from pins.

*/
#define PLL_SHARING_SOPBM_FREFDIGOV                                  0x00000008U
#define PLL_SHARING_SOPBM_FREFDIGOV_M                                0x00000008U
#define PLL_SHARING_SOPBM_FREFDIGOV_S                                3U
/*

        Field:           BYPSEL
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     BYPASS SELECTOR
                         '1' - manual selection with VAL register
                         '0' - default in DOA bypass.

*/
#define PLL_SHARING_SOPBM_BYPSEL                                     0x00000010U
#define PLL_SHARING_SOPBM_BYPSEL_M                                   0x00000010U
#define PLL_SHARING_SOPBM_BYPSEL_S                                   4U
/*

        Field:           BYPSEL
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     BYPASS REGISTER VALUE
                         1 - BYPASS PLLSH
                         0 - CHOOSE PLLSH acts as in default mode.

*/
#define PLL_SHARING_SOPBM_BYPSEL                                     0x00000020U
#define PLL_SHARING_SOPBM_BYPSEL_M                                   0x00000020U
#define PLL_SHARING_SOPBM_BYPSEL_S                                   5U


/*-----------------------------------REGISTER------------------------------------
    Register name:       DBGSS
    Offset name:         PLL_SHARING_O_DBGSS
    Relative address:    0x30
    Description:         DEBUGSS
    Default Value:       0x00000000

        Field:           FSEL
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FAST SELECTOR

                         Lock status register; clear upon read by S/W

*/
#define PLL_SHARING_DBGSS_FSEL                                       0x00000001U
#define PLL_SHARING_DBGSS_FSEL_M                                     0x00000001U
#define PLL_SHARING_DBGSS_FSEL_S                                     0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ICG
    Offset name:         PLL_SHARING_O_ICG
    Relative address:    0x34
    Description:         ICG
    Default Value:       0x00000008

        Field:           CRDIS
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     CORE ICS DISABLE

                         ICG Disable control
                         '1' - disable
                         '0' - enable

*/
#define PLL_SHARING_ICG_CRDIS                                        0x00000001U
#define PLL_SHARING_ICG_CRDIS_M                                      0x00000001U
#define PLL_SHARING_ICG_CRDIS_S                                      0U
/*

        Field:           SOCDIS
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SOC DISABLE

                         ICG Disable control
                         '1' - disable
                         '0' - enable

*/
#define PLL_SHARING_ICG_SOCDIS                                       0x00000002U
#define PLL_SHARING_ICG_SOCDIS_M                                     0x00000002U
#define PLL_SHARING_ICG_SOCDIS_S                                     1U
/*

        Field:           HDIS
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     HOST DISABLE

                         ICG Disable control
                         '1' - disable
                         '0' - enable

*/
#define PLL_SHARING_ICG_HDIS                                         0x00000004U
#define PLL_SHARING_ICG_HDIS_M                                       0x00000004U
#define PLL_SHARING_ICG_HDIS_S                                       2U
/*

        Field:           PLL32DIS
        From..to bits:   3...3
        DefaultValue:    0x1
        Access type:     read-write
        Description:     PLL 32 DISABLE

                         ICG control
                         '1' - disable
                         '0' - enable

*/
#define PLL_SHARING_ICG_PLL32DIS                                     0x00000008U
#define PLL_SHARING_ICG_PLL32DIS_M                                   0x00000008U
#define PLL_SHARING_ICG_PLL32DIS_S                                   3U
/*

        Field:           PHYDIS
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PHY DISABLE

                         ICG Disable control
                         '1' - disable
                         '0' - enable

*/
#define PLL_SHARING_ICG_PHYDIS                                       0x00000010U
#define PLL_SHARING_ICG_PHYDIS_M                                     0x00000010U
#define PLL_SHARING_ICG_PHYDIS_S                                     4U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SPARE
    Offset name:         PLL_SHARING_O_SPARE
    Relative address:    0x38
    Description:         SPARE
    Default Value:       0x00000000

        Field:           APLLSPRO
        From..to bits:   0...7
        DefaultValue:    0x0
        Access type:     read-only
        Description:     APLL SPARE OUTPUT

*/
#define PLL_SHARING_SPARE_APLLSPRO_W                                 8U
#define PLL_SHARING_SPARE_APLLSPRO_M                                 0x000000FFU
#define PLL_SHARING_SPARE_APLLSPRO_S                                 0U
/*

        Field:           PLLSPRI
        From..to bits:   8...15
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PLL SPARE INPUT

*/
#define PLL_SHARING_SPARE_PLLSPRI_W                                  8U
#define PLL_SHARING_SPARE_PLLSPRI_M                                  0x0000FF00U
#define PLL_SHARING_SPARE_PLLSPRI_S                                  8U
/*

        Field:           APLLSPRI
        From..to bits:   16...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     APLL SPARE INPUT

*/
#define PLL_SHARING_SPARE_APLLSPRI_W                                 16U
#define PLL_SHARING_SPARE_APLLSPRI_M                                 0xFFFF0000U
#define PLL_SHARING_SPARE_APLLSPRI_S                                 16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PLLCFG
    Offset name:         PLL_SHARING_O_PLLCFG
    Relative address:    0x3C
    Description:         PLL CONFIG
    Default Value:       0x00000000

        Field:           VCORDGEN
        From..to bits:   0...11
        DefaultValue:    0x0
        Access type:     read-write
        Description:     VCO RDEGEN CONTROL

                         Rdegen control for VCO. Controls the VCO frequency for a given vctrl.
                         For VCO_2p5Ghz:  Rdegen range : 250ohms to 3K ( in steps of 250ohms)
                         For VCO_6p25Ghz: Rdegen range : 125ohms to 1250 ohms
                         Need to Specify more info

*/
#define PLL_SHARING_PLLCFG_VCORDGEN_W                                12U
#define PLL_SHARING_PLLCFG_VCORDGEN_M                                0x00000FFFU
#define PLL_SHARING_PLLCFG_VCORDGEN_S                                0U
/*

        Field:           FBDIVMDIV
        From..to bits:   12...22
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FEADBACK DIVIDER P CONTROL

                         Feedback divider P control=>P
                         Div=N*P + S
                         N=4
                         P=decimal(pll_fbdiv_mdctrl_ext) . P value range =1 to 2047 ,
                         S=decimal(pll_fbdiv_sdivctrl_ext) . S value range=0 to 7

                         Condition:
                         P should be greater than S

*/
#define PLL_SHARING_PLLCFG_FBDIVMDIV_W                               11U
#define PLL_SHARING_PLLCFG_FBDIVMDIV_M                               0x007FF000U
#define PLL_SHARING_PLLCFG_FBDIVMDIV_S                               12U
/*

        Field:           FBDIVSDIV
        From..to bits:   23...26
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FEADBACK DIVIDER S CONTROL

                         Feedback divider S control=>S
                         Div=N*P + S
                         N=4
                         P=decimal(pll_fbdiv_mdctrl_ext) . P value range =1 to 2047 ,
                         S=decimal(pll_fbdiv_sdivctrl_ext) . S value range=0 to 7

                         Condition:
                         P should be greater than S

*/
#define PLL_SHARING_PLLCFG_FBDIVSDIV_W                               4U
#define PLL_SHARING_PLLCFG_FBDIVSDIV_M                               0x07800000U
#define PLL_SHARING_PLLCFG_FBDIVSDIV_S                               23U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PLLCTLINIT
    Offset name:         PLL_SHARING_O_PLLCTLINIT
    Relative address:    0x40
    Description:         PLL CONFIG
    Default Value:       0x00010244

        Field:           INITRDEGEN
        From..to bits:   0...3
        DefaultValue:    0x4
        Access type:     read-write
        Description:     INIT CONTROL RDEGEN

                         R control for startup scheme inside loop filter
                         0000--> R =36K
                         XXX1--> R=12K
                         XX10--> R=18K
                         X100--> R=24K
                         1000-->R=30K
                         X is don't care  (can be 0 or 1)

*/
#define PLL_SHARING_PLLCTLINIT_INITRDEGEN_W                          4U
#define PLL_SHARING_PLLCTLINIT_INITRDEGEN_M                          0x0000000FU
#define PLL_SHARING_PLLCTLINIT_INITRDEGEN_S                          0U
/*

        Field:           INITCUR
        From..to bits:   4...7
        DefaultValue:    0x4
        Access type:     read-write
        Description:     INIT CONTROL CURRENT

                         current control for startup scheme
                         Current = decimal(pll_vctrlinit_current_ctrl)*0.5uA+0.5uA
                         Range: 0.5uA to 8uA

*/
#define PLL_SHARING_PLLCTLINIT_INITCUR_W                             4U
#define PLL_SHARING_PLLCTLINIT_INITCUR_M                             0x000000F0U
#define PLL_SHARING_PLLCTLINIT_INITCUR_S                             4U
/*

        Field:           LCKDET
        From..to bits:   8...13
        DefaultValue:    0x2
        Access type:     read-write
        Description:     LOCK DETECT CONTROL

                         lock_detect_ctrl<2:0> : used to select depth of delay chain for lock detector
                         Delay in lock detector output(after freq_lock is 1) =  [2^(6+ decimal(lock_detect_ctrl<2:0>)) -1] * timeperiod(refclk)

                         lock_detect_ctrl<3> : unused
                         lock_detect_ctrl<4> : bypass fref detect test mode
                         lock_detect_ctrl<5>: bypass lock detector (directly gives pll_lock =1)

*/
#define PLL_SHARING_PLLCTLINIT_LCKDET_W                              6U
#define PLL_SHARING_PLLCTLINIT_LCKDET_M                              0x00003F00U
#define PLL_SHARING_PLLCTLINIT_LCKDET_S                              8U
/*

        Field:           CLKBYP
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-write
        Description:     CLOCK BYPASS

                         to bypass output divided clock and give reflck as PLL output
                         0001 -->  bypasses clkout_outdiv1
                         0010---> bypasses clkout_outdiv2
                         0100---> bypasses clkout_outdiv3
                         1000---> byasses clkout_outdiv4

*/
#define PLL_SHARING_PLLCTLINIT_CLKBYP                                0x00004000U
#define PLL_SHARING_PLLCTLINIT_CLKBYP_M                              0x00004000U
#define PLL_SHARING_PLLCTLINIT_CLKBYP_S                              14U
/*

        Field:           ODIV1CTRL
        From..to bits:   15...20
        DefaultValue:    0x2
        Access type:     read-write
        Description:     OUTPUT DIVIDER 1 CONTROL

                         Output divider 1 control=>
                         division ratio = decimal(pll_outdiv1_ctrl)

*/
#define PLL_SHARING_PLLCTLINIT_ODIV1CTRL_W                           6U
#define PLL_SHARING_PLLCTLINIT_ODIV1CTRL_M                           0x001F8000U
#define PLL_SHARING_PLLCTLINIT_ODIV1CTRL_S                           15U
/*

        Field:           PLLTM
        From..to bits:   21...24
        DefaultValue:    0x0
        Access type:     read-write
        Description:     PLL TEST MODEL

                         PLL internal test hooks
                         0000-->all test modes disabled
                         0001--> pfd open loop test mode
                         0010-->test mode to disconnect cp output buffer from cp_out
                         0100-->low current mirroring ratio in chargepump(-25%)
                         1000-->high current mirroring ratio in chargepump(+25%)
                         pll_tm<3>,pll_tm<2> = <1,1> is error state --> Not allowed

*/
#define PLL_SHARING_PLLCTLINIT_PLLTM_W                               4U
#define PLL_SHARING_PLLCTLINIT_PLLTM_M                               0x01E00000U
#define PLL_SHARING_PLLCTLINIT_PLLTM_S                               21U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PLLFRACDIV
    Offset name:         PLL_SHARING_O_PLLFRACDIV
    Relative address:    0x44
    Description:         PLL CONFIG
    Default Value:       0x0001D89D

        Field:           FRACDIVCTRL
        From..to bits:   0...17
        DefaultValue:    0x1D89D
        Access type:     read-write
        Description:     FRACTIONAL DIVIDER CONTROL

                         Fractional divide value. Combined with PLL_SSC_INT_DIV to form 12U.18 value.
                         Program using: <desired fraction> / 2^(-18)
                         Example: 19.25; this field would be 18'h10000 for the fractional value (0.25)
                         Example: 19.875; this field would be 18'h38000 for the fractional value (0.875)


*/
#define PLL_SHARING_PLLFRACDIV_FRACDIVCTRL_W                         18U
#define PLL_SHARING_PLLFRACDIV_FRACDIVCTRL_M                         0x0003FFFFU
#define PLL_SHARING_PLLFRACDIV_FRACDIVCTRL_S                         0U
/*

        Field:           FRACDIVOVSEL
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FRACTIONAL DIVIDER CONTROL OVERRIDE SELECTOR

                         '1' - use MMR value
                         '0' - use automatic value related to fref detection

                         10MHz - 0
                         26MHz - 0x3B13B
                         40MHz - 0
                         52MHz - 0x1D89D


*/
#define PLL_SHARING_PLLFRACDIV_FRACDIVOVSEL                          0x00040000U
#define PLL_SHARING_PLLFRACDIV_FRACDIVOVSEL_M                        0x00040000U
#define PLL_SHARING_PLLFRACDIV_FRACDIVOVSEL_S                        18U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SSCCFG
    Offset name:         PLL_SHARING_O_SSCCFG
    Relative address:    0x48
    Description:         PLL SSC CONFIG
    Default Value:       0x00000244

        Field:           SSCEN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FRACTIONAL DIVIDER CONTROL

                         Fractional divide value. Combined with PLL_SSC_INT_DIV to form 12U.18 value.
                         Program using: <desired fraction> / 2^(-18)
                         Example: 19.25; this field would be 18'h10000 for the fractional value (0.25)
                         Example: 19.875; this field would be 18'h38000 for the fractional value (0.875)


*/
#define PLL_SHARING_SSCCFG_SSCEN                                     0x00000001U
#define PLL_SHARING_SSCCFG_SSCEN_M                                   0x00000001U
#define PLL_SHARING_SSCCFG_SSCEN_S                                   0U
/*

        Field:           SSCDNSPD
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SSC DOWN SPREAD

                         Enable frequency downspread mode in SSC.
                         0 = Normal; frequency spread is 50% higher then 50% lower of nominal
                         1 = Downspread; frequency spread 100% on the lower side

*/
#define PLL_SHARING_SSCCFG_SSCDNSPD                                  0x00000002U
#define PLL_SHARING_SSCCFG_SSCDNSPD_M                                0x00000002U
#define PLL_SHARING_SSCCFG_SSCDNSPD_S                                1U
/*

        Field:           DIVSEL
        From..to bits:   2...2
        DefaultValue:    0x1
        Access type:     read-write
        Description:     FRACTIONAL DIVIDER CONTROL

                         Fractional divide value. Combined with PLL_SSC_INT_DIV to form 12U.18 value.
                         Program using: <desired fraction> / 2^(-18)
                         Example: 19.25; this field would be 18'h10000 for the fractional value (0.25)
                         Example: 19.875; this field would be 18'h38000 for the fractional value (0.875)


*/
#define PLL_SHARING_SSCCFG_DIVSEL                                    0x00000004U
#define PLL_SHARING_SSCCFG_DIVSEL_M                                  0x00000004U
#define PLL_SHARING_SSCCFG_DIVSEL_S                                  2U
/*

        Field:           FRACDIVCTRL
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     FRACTIONAL DIVIDER CONTROL

                         Fractional divide value. Combined with PLL_SSC_INT_DIV to form 12U.18 value.
                         Program using: <desired fraction> / 2^(-18)
                         Example: 19.25; this field would be 18'h10000 for the fractional value (0.25)
                         Example: 19.875; this field would be 18'h38000 for the fractional value (0.875)


*/
#define PLL_SHARING_SSCCFG_FRACDIVCTRL                               0x00000008U
#define PLL_SHARING_SSCCFG_FRACDIVCTRL_M                             0x00000008U
#define PLL_SHARING_SSCCFG_FRACDIVCTRL_S                             3U
/*

        Field:           SSCENEST
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SSC ENABLE ESTIMATION

                         Enable SSC estimation. Not used.
                         0 = SSC estimation disabled
                         1 = SSC estimation enabled

*/
#define PLL_SHARING_SSCCFG_SSCENEST                                  0x00000010U
#define PLL_SHARING_SSCCFG_SSCENEST_M                                0x00000010U
#define PLL_SHARING_SSCCFG_SSCENEST_S                                4U
/*

        Field:           SSCREGM
        From..to bits:   5...16
        DefaultValue:    0x12
        Access type:     read-write
        Description:     SSC REGM

                         Integer divide value. Combined with fractional_div_ctrl to form 12U.18 value

*/
#define PLL_SHARING_SSCCFG_SSCREGM_W                                 12U
#define PLL_SHARING_SSCCFG_SSCREGM_M                                 0x0001FFE0U
#define PLL_SHARING_SSCCFG_SSCREGM_S                                 5U
/*

        Field:           SSCREGMOVSEL
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SSC REGM OVERRIDE SELECT

                         '1' - use MMR value
                         '0' - use automatic value related to fref detection

                         10MHz - 0x60
                         26MHz - 0x24
                         40MHz - 0x18
                         52MHz - 0x12


*/
#define PLL_SHARING_SSCCFG_SSCREGMOVSEL                              0x00020000U
#define PLL_SHARING_SSCCFG_SSCREGMOVSEL_M                            0x00020000U
#define PLL_SHARING_SSCCFG_SSCREGMOVSEL_S                            17U
/*

        Field:           SSCSQTRI
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SSC SQUARE TRIANGULARZ

                         SSC modulation profile.
                         0 = Triangular ramp modulation profile
                         1 = Square frequency modulation profile

*/
#define PLL_SHARING_SSCCFG_SSCSQTRI                                  0x00040000U
#define PLL_SHARING_SSCCFG_SSCSQTRI_M                                0x00040000U
#define PLL_SHARING_SSCCFG_SSCSQTRI_S                                18U
/*

        Field:           SSCMODFREQDIV
        From..to bits:   19...28
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SSC MODE FREQUENCY DIVIDER

                         Mantissa and exponent control for ssc freq division.
                         ssc_mod_freq_div<9:3> : mantissa
                         ssc_mod_freq_div<2:0> : exponent

*/
#define PLL_SHARING_SSCCFG_SSCMODFREQDIV_W                           10U
#define PLL_SHARING_SSCCFG_SSCMODFREQDIV_M                           0x1FF80000U
#define PLL_SHARING_SSCCFG_SSCMODFREQDIV_S                           19U
/*

        Field:           SSCACK
        From..to bits:   29...29
        DefaultValue:    0x0
        Access type:     read-only
        Description:     SSC ACK

                         spread spectrum status

*/
#define PLL_SHARING_SSCCFG_SSCACK                                    0x20000000U
#define PLL_SHARING_SSCCFG_SSCACK_M                                  0x20000000U
#define PLL_SHARING_SSCCFG_SSCACK_S                                  29U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SSCCFREQ
    Offset name:         PLL_SHARING_O_SSCCFREQ
    Relative address:    0x4C
    Description:         PLL SSC CONFIG
    Default Value:       0x00000000

        Field:           SSCFREQSPD
        From..to bits:   0...29
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SSC FREQUENCY SPREAD

                         SSC Spread Depth. Only 18 LSBs are used.
                         First, calculate the ModFreqDivider from ssc_mod_freq_div
                         Example: For ModFreqDivider = 500, 50MHz REFCLK and 4.5MHz total spread, program 24 dec.

*/
#define PLL_SHARING_SSCCFREQ_SSCFREQSPD_W                            30U
#define PLL_SHARING_SSCCFREQ_SSCFREQSPD_M                            0x3FFFFFFFU
#define PLL_SHARING_SSCCFREQ_SSCFREQSPD_S                            0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PLLTSTANA
    Offset name:         PLL_SHARING_O_PLLTSTANA
    Relative address:    0x50
    Description:         PLL CONFIG
    Default Value:       0x00000000

        Field:           TSTANA0EN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     TEST ANA 0 ENABLE

                         enable for test_ana0
                         0-->disable
                         1-->enable

*/
#define PLL_SHARING_PLLTSTANA_TSTANA0EN                              0x00000001U
#define PLL_SHARING_PLLTSTANA_TSTANA0EN_M                            0x00000001U
#define PLL_SHARING_PLLTSTANA_TSTANA0EN_S                            0U
/*

        Field:           TSTANA1EN
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     TEST ANA 1 ENABLE

                         enable for test_ana1
                         0-->disable
                         1-->enable

*/
#define PLL_SHARING_PLLTSTANA_TSTANA1EN                              0x00000002U
#define PLL_SHARING_PLLTSTANA_TSTANA1EN_M                            0x00000002U
#define PLL_SHARING_PLLTSTANA_TSTANA1EN_S                            1U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PLLTSTANACTL
    Offset name:         PLL_SHARING_O_PLLTSTANACTL
    Relative address:    0x54
    Description:         PLL CONFIG
    Default Value:       0x00045100

        Field:           TSTANA0CTRL
        From..to bits:   0...15
        DefaultValue:    0x5100
        Access type:     read-write
        Description:     TEST ANA 0 CTRL

                         16 bit test ana0 control.
                         All 0--> no output (floating)
                         enable only 1 bit at a time , only after test_ana0_enable =1

*/
#define PLL_SHARING_PLLTSTANACTL_TSTANA0CTRL_W                       16U
#define PLL_SHARING_PLLTSTANACTL_TSTANA0CTRL_M                       0x0000FFFFU
#define PLL_SHARING_PLLTSTANACTL_TSTANA0CTRL_S                       0U
/*

        Field:           TSTANA1CTRL
        From..to bits:   16...31
        DefaultValue:    0x4
        Access type:     read-write
        Description:     TEST ANA 1 CTRL

                         16 bit test ana1 control.
                         All 0--> no output (floating)
                         enable only 1 bit at a time , only after test_ana1_enable =1

*/
#define PLL_SHARING_PLLTSTANACTL_TSTANA1CTRL_W                       16U
#define PLL_SHARING_PLLTSTANACTL_TSTANA1CTRL_M                       0xFFFF0000U
#define PLL_SHARING_PLLTSTANACTL_TSTANA1CTRL_S                       16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CRICG
    Offset name:         PLL_SHARING_O_CRICG
    Relative address:    0x58
    Description:         CORE ICG
    Default Value:       0x00000000

        Field:           CLRTHR
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     CLEAR THRESHOLD

                         Delay Counter value to gate CORE clk-
                         The time we will wait from the moment M3 CLK stopped

*/
#define PLL_SHARING_CRICG_CLRTHR_W                                   3U
#define PLL_SHARING_CRICG_CLRTHR_M                                   0x00000007U
#define PLL_SHARING_CRICG_CLRTHR_S                                   0U
/*

        Field:           SETTHR
        From..to bits:   8...10
        DefaultValue:    0x0
        Access type:     read-write
        Description:     SET THRESHOLD

                         Delay Counter value to EN CORE clk-
                         The time we will wait from the moment M3 CLK Enabled

*/
#define PLL_SHARING_CRICG_SETTHR_W                                   3U
#define PLL_SHARING_CRICG_SETTHR_M                                   0x00000700U
#define PLL_SHARING_CRICG_SETTHR_S                                   8U
/*

        Field:           OVEN
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE ENABLE

                         use Override  value for core ICG-
                         '0' - don't use override
                         '1' - use override

*/
#define PLL_SHARING_CRICG_OVEN                                       0x00000800U
#define PLL_SHARING_CRICG_OVEN_M                                     0x00000800U
#define PLL_SHARING_CRICG_OVEN_S                                     11U
/*

        Field:           OVVAL
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-write
        Description:     OVERRIDE VALUE

                         once override en is '1', the ICG will work according to the below-
                         '0' - CORE ICG disable
                         '1' - CORE ICG enable

*/
#define PLL_SHARING_CRICG_OVVAL                                      0x00001000U
#define PLL_SHARING_CRICG_OVVAL_M                                    0x00001000U
#define PLL_SHARING_CRICG_OVVAL_S                                    12U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ENFSMDLY
    Offset name:         PLL_SHARING_O_ENFSMDLY
    Relative address:    0x5C
    Description:         ENABLE FSM DELAYS
    Default Value:       0x0005F121

        Field:           PLL2VCOEN
        From..to bits:   0...3
        DefaultValue:    0x1
        Access type:     read-write
        Description:     PLL ENABLE TO VCO ENABLE DELAY

                         '0' - 1 clk delay
                         '1' - 2 clk delays
                         ...
                         'max' - max + 1 clk delays

*/
#define PLL_SHARING_ENFSMDLY_PLL2VCOEN_W                             4U
#define PLL_SHARING_ENFSMDLY_PLL2VCOEN_M                             0x0000000FU
#define PLL_SHARING_ENFSMDLY_PLL2VCOEN_S                             0U
/*

        Field:           VCO2SDMEN
        From..to bits:   4...7
        DefaultValue:    0x2
        Access type:     read-write
        Description:     VCO ENABLE TO SDM ENABLE DELAY

                         '0' - 1 clk delay
                         '1' - 2 clk delays
                         ...
                         'max' - max + 1 clk delays

*/
#define PLL_SHARING_ENFSMDLY_VCO2SDMEN_W                             4U
#define PLL_SHARING_ENFSMDLY_VCO2SDMEN_M                             0x000000F0U
#define PLL_SHARING_ENFSMDLY_VCO2SDMEN_S                             4U
/*

        Field:           SDM2PFDEN
        From..to bits:   8...11
        DefaultValue:    0x1
        Access type:     read-write
        Description:     SDM ENABLE TO PFD CP ENABLE DELAY

                         '0' - 1 clk delay
                         '1' - 2 clk delays
                         ...
                         'max' - max + 1 clk delays

*/
#define PLL_SHARING_ENFSMDLY_SDM2PFDEN_W                             4U
#define PLL_SHARING_ENFSMDLY_SDM2PFDEN_M                             0x00000F00U
#define PLL_SHARING_ENFSMDLY_SDM2PFDEN_S                             8U
/*

        Field:           PFD2OUTEN
        From..to bits:   12...20
        DefaultValue:    0x5F
        Access type:     read-write
        Description:     PFD CP ENABLE TO OUTPUT DIV ENABLE DELAY

                         '0' - 1 clk delay
                         '1' - 2 clk delays
                         ...
                         'max' - max + 1 clk delays

*/
#define PLL_SHARING_ENFSMDLY_PFD2OUTEN_W                             9U
#define PLL_SHARING_ENFSMDLY_PFD2OUTEN_M                             0x001FF000U
#define PLL_SHARING_ENFSMDLY_PFD2OUTEN_S                             12U
/*

        Field:           DISDLY
        From..to bits:   21...24
        DefaultValue:    0x0
        Access type:     read-write
        Description:     DISABLE DELAY

                         '0' - 1 clk delay
                         '1' - 2 clk delays
                         ...
                         'max' - max + 1 clk delays

*/
#define PLL_SHARING_ENFSMDLY_DISDLY_W                                4U
#define PLL_SHARING_ENFSMDLY_DISDLY_M                                0x01E00000U
#define PLL_SHARING_ENFSMDLY_DISDLY_S                                21U

#endif /* __HW_PLL_SHARING_H__*/
