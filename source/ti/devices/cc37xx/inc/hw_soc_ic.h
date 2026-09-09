/******************************************************************************
*  Filename:       hw_soc_ic.h
*
*  Description:    Defines and prototypes for the SOC_IC peripheral.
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
#ifndef __HW_SOC_IC_H__
#define __HW_SOC_IC_H__
/*-------------------------------------------------------------------------------

This section defines the register offsets of the SOC_IC component

--------------------------------------------------------------------------------- */

//Define controller priority of SOC IC for all arbiters regarding HSM, WSOC and MCU
#define SOC_IC_O_PRIOCTRL                                            0x00000000U

//Define controller priority of SOC IC for DMA
#define SOC_IC_O_PRIOCTRL2                                           0x00000004U

//Define the mode of target arbiters:
#define SOC_IC_O_PRIORREN                                            0x00000008U

//OCP Slave serror and Time-out Status 1
#define SOC_IC_O_ERRSTA1                                             0x00000014U

//OCP Slave serror and Time-out Status 2
#define SOC_IC_O_ERRSTA2                                             0x00000018U

//Address Watch Configuration 1
#define SOC_IC_O_ADDRCFG1                                            0x0000001CU

//Address Watch Configuration 2
#define SOC_IC_O_ADDRCFG2                                            0x00000020U

//Address Watch Configuration 3
#define SOC_IC_O_ADDRCFG3                                            0x00000024U

//Address Watch Configuration 4
#define SOC_IC_O_ADDRCFG4                                            0x00000028U

//Address Watch Status 1
#define SOC_IC_O_ADDRSTA1                                            0x0000002CU

//Address Watch Status 2
#define SOC_IC_O_ADDRSTA2                                            0x00000030U

//Time-out Masters Configuration
#define SOC_IC_O_TOMSTCFG                                            0x00000034U

//Time-out Slave Configuration
#define SOC_IC_O_TOSLVCFG                                            0x00000038U



/*-----------------------------------REGISTER------------------------------------
    Register name:       PRIOCTRL
    Offset name:         SOC_IC_O_PRIOCTRL
    Relative address:    0x0
    Description:         Define controller priority of SOC IC for all arbiters regarding HSM, WSOC and MCU
    Default Value:       0x76543211

        Field:           WSOCPRIO
        From..to bits:   0...2
        DefaultValue:    0x1
        Access type:     read-write
        Description:     SOC priority

*/
#define SOC_IC_PRIOCTRL_WSOCPRIO_W                                   3U
#define SOC_IC_PRIOCTRL_WSOCPRIO_M                                   0x00000007U
#define SOC_IC_PRIOCTRL_WSOCPRIO_S                                   0U
/*

        Field:           MCUPRIO
        From..to bits:   8...10
        DefaultValue:    0x2
        Access type:     read-write
        Description:     MCU proiority

*/
#define SOC_IC_PRIOCTRL_MCUPRIO_W                                    3U
#define SOC_IC_PRIOCTRL_MCUPRIO_M                                    0x00000700U
#define SOC_IC_PRIOCTRL_MCUPRIO_S                                    8U
/*

        Field:           HSMPRIO
        From..to bits:   16...18
        DefaultValue:    0x4
        Access type:     read-write
        Description:     HSM priority

*/
#define SOC_IC_PRIOCTRL_HSMPRIO_W                                    3U
#define SOC_IC_PRIOCTRL_HSMPRIO_M                                    0x00070000U
#define SOC_IC_PRIOCTRL_HSMPRIO_S                                    16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PRIOCTRL2
    Offset name:         SOC_IC_O_PRIOCTRL2
    Relative address:    0x4
    Description:         Define controller priority of SOC IC for DMA
    Default Value:       0x76543615

        Field:           DMATPRIO
        From..to bits:   0...2
        DefaultValue:    0x5
        Access type:     read-write
        Description:     HOST DMA TX priority

*/
#define SOC_IC_PRIOCTRL2_DMATPRIO_W                                  3U
#define SOC_IC_PRIOCTRL2_DMATPRIO_M                                  0x00000007U
#define SOC_IC_PRIOCTRL2_DMATPRIO_S                                  0U
/*

        Field:           DMARPRIO
        From..to bits:   8...10
        DefaultValue:    0x6
        Access type:     read-write
        Description:     HOST DMA RX PRIORITY

*/
#define SOC_IC_PRIOCTRL2_DMARPRIO_W                                  3U
#define SOC_IC_PRIOCTRL2_DMARPRIO_M                                  0x00000700U
#define SOC_IC_PRIOCTRL2_DMARPRIO_S                                  8U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PRIORREN
    Offset name:         SOC_IC_O_PRIORREN
    Relative address:    0x8
    Description:         Define the mode of target arbiters:
                        0x0 - Round Robin
                        0x1 - Fixed Priority
    Default Value:       0x000007FF

        Field:           MEM_HOST_MCU_SLV_FIXED_PRIORITY
        From..to bits:   0...0
        DefaultValue:    0x1
        Access type:     read-write
        Description:     HOST MCU arbiter mode

*/
#define SOC_IC_PRIORREN_MEM_HOST_MCU_SLV_FIXED_PRIORITY              0x00000001U
#define SOC_IC_PRIORREN_MEM_HOST_MCU_SLV_FIXED_PRIORITY_M            0x00000001U
#define SOC_IC_PRIORREN_MEM_HOST_MCU_SLV_FIXED_PRIORITY_S            0U
/*

        Field:           MEM_HOST_XIP_FIXED_PRIORITY
        From..to bits:   1...1
        DefaultValue:    0x1
        Access type:     read-write
        Description:     HOST XIP arbiter mode

*/
#define SOC_IC_PRIORREN_MEM_HOST_XIP_FIXED_PRIORITY                  0x00000002U
#define SOC_IC_PRIORREN_MEM_HOST_XIP_FIXED_PRIORITY_M                0x00000002U
#define SOC_IC_PRIORREN_MEM_HOST_XIP_FIXED_PRIORITY_S                1U
/*

        Field:           MEM_HSM_SLV_FIXED_PRIORITY
        From..to bits:   2...2
        DefaultValue:    0x1
        Access type:     read-write
        Description:     HSM arbiter mode

*/
#define SOC_IC_PRIORREN_MEM_HSM_SLV_FIXED_PRIORITY                   0x00000004U
#define SOC_IC_PRIORREN_MEM_HSM_SLV_FIXED_PRIORITY_M                 0x00000004U
#define SOC_IC_PRIORREN_MEM_HSM_SLV_FIXED_PRIORITY_S                 2U
/*

        Field:           MEM_HOST_DMA_SLV_FIXED_PRIORITY
        From..to bits:   3...3
        DefaultValue:    0x1
        Access type:     read-write
        Description:     HOST DMA PRIORITY

*/
#define SOC_IC_PRIORREN_MEM_HOST_DMA_SLV_FIXED_PRIORITY              0x00000008U
#define SOC_IC_PRIORREN_MEM_HOST_DMA_SLV_FIXED_PRIORITY_M            0x00000008U
#define SOC_IC_PRIORREN_MEM_HOST_DMA_SLV_FIXED_PRIORITY_S            3U
/*

        Field:           MEM_MEMSS_FIXED_PRIORITY
        From..to bits:   4...4
        DefaultValue:    0x1
        Access type:     read-write
        Description:     MEMSS ARBITER MODE

*/
#define SOC_IC_PRIORREN_MEM_MEMSS_FIXED_PRIORITY                     0x00000010U
#define SOC_IC_PRIORREN_MEM_MEMSS_FIXED_PRIORITY_M                   0x00000010U
#define SOC_IC_PRIORREN_MEM_MEMSS_FIXED_PRIORITY_S                   4U
/*

        Field:           MEM_L3_SLAVES_FIXED_PRIORITY
        From..to bits:   5...5
        DefaultValue:    0x1
        Access type:     read-write
        Description:     L3 SLAVES (ic resources) arbiter mode

*/
#define SOC_IC_PRIORREN_MEM_L3_SLAVES_FIXED_PRIORITY                 0x00000020U
#define SOC_IC_PRIORREN_MEM_L3_SLAVES_FIXED_PRIORITY_M               0x00000020U
#define SOC_IC_PRIORREN_MEM_L3_SLAVES_FIXED_PRIORITY_S               5U
/*

        Field:           MEM_SHARED_PERIPH_FIXED_PRIORITY
        From..to bits:   6...6
        DefaultValue:    0x1
        Access type:     read-write
        Description:     Shared pariph arbiter (ic peripherals) mode

*/
#define SOC_IC_PRIORREN_MEM_SHARED_PERIPH_FIXED_PRIORITY             0x00000040U
#define SOC_IC_PRIORREN_MEM_SHARED_PERIPH_FIXED_PRIORITY_M           0x00000040U
#define SOC_IC_PRIORREN_MEM_SHARED_PERIPH_FIXED_PRIORITY_S           6U
/*

        Field:           MEM_APP2NAB_FIXED_PRIORITY
        From..to bits:   7...7
        DefaultValue:    0x1
        Access type:     read-write
        Description:     app2nab (hif) arbiter mode

*/
#define SOC_IC_PRIORREN_MEM_APP2NAB_FIXED_PRIORITY                   0x00000080U
#define SOC_IC_PRIORREN_MEM_APP2NAB_FIXED_PRIORITY_M                 0x00000080U
#define SOC_IC_PRIORREN_MEM_APP2NAB_FIXED_PRIORITY_S                 7U
/*

        Field:           MEM_CORE_WSOCIC_FIXED_PRIORITY
        From..to bits:   8...8
        DefaultValue:    0x1
        Access type:     read-write
        Description:     core wsoc (wsoc ic) arbiter mode

*/
#define SOC_IC_PRIORREN_MEM_CORE_WSOCIC_FIXED_PRIORITY               0x00000100U
#define SOC_IC_PRIORREN_MEM_CORE_WSOCIC_FIXED_PRIORITY_M             0x00000100U
#define SOC_IC_PRIORREN_MEM_CORE_WSOCIC_FIXED_PRIORITY_S             8U
/*

        Field:           MEM_CORE_AON_FIXED_PRIORITY
        From..to bits:   9...9
        DefaultValue:    0x1
        Access type:     read-write
        Description:     core aon (from soc) arbiter mode

*/
#define SOC_IC_PRIORREN_MEM_CORE_AON_FIXED_PRIORITY                  0x00000200U
#define SOC_IC_PRIORREN_MEM_CORE_AON_FIXED_PRIORITY_M                0x00000200U
#define SOC_IC_PRIORREN_MEM_CORE_AON_FIXED_PRIORITY_S                9U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ERRSTA1
    Offset name:         SOC_IC_O_ERRSTA1
    Relative address:    0x14
    Description:         OCP Slave serror and Time-out Status 1.

                        status bits when ocp slave response with serror
                        clear on write
                        sticky - catch the first error, until register is cleared to 0
    Default Value:       0x00000000

        Field:           STA1
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     status bits when ocp slave response with serror
                         clear on write
                         sticky - catch the first error, until register is cleared to 0

                         [31:0] - maddr
                         *note - can only clear on write to 32'b0
                         writing 1 byte will clear all 4 bytes

*/
#define SOC_IC_ERRSTA1_STA1_W                                        32U
#define SOC_IC_ERRSTA1_STA1_M                                        0xFFFFFFFFU
#define SOC_IC_ERRSTA1_STA1_S                                        0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ERRSTA2
    Offset name:         SOC_IC_O_ERRSTA2
    Relative address:    0x18
    Description:         OCP Slave serror and Time-out Status 2.

    Default Value:       0x00000000

        Field:           STA2
        From..to bits:   0...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     status bits when ocp slave response with serror or timeout:
                         clear on write
                         sticky - catch the first error, until register is cleared to 0
                         for serror and timeout handeling:
                         [9:6] cause
                         [5:4] mcmd - command type: 2=RD ; 1=WR
                         [3:0] masterid
                         cause mapping:
                         0 - masters
                         1 - core aon
                         2 - hsm
                         3 - host xip
                         4 - host dma
                         5 - host mcu
                         6 - shared periph
                         7 - app2nab
                         8 - core wsocic
                         9 - l3 slaves
                         if cuase is 'masters' - masterid mapped as it mapped in [TOMSTCFG.SEL].
                         else - masterid mapping:
                         0   - M33NS
                         1   - M33S
                         6   - Core (wsoc_ic)
                         8   - I2S/HSM M33NS access
                         9   - I2S/HSM M33S access
                         10 - I2S/HSM Core access
                         12 - DMA M33NS access
                         13 - DMA M33S access
                         14 - DMA Core access

                         *note - can only clear on write to 10'b0
                         writing 1 byte will clear all 2 bytes

*/
#define SOC_IC_ERRSTA2_STA2_W                                        10U
#define SOC_IC_ERRSTA2_STA2_M                                        0x000003FFU
#define SOC_IC_ERRSTA2_STA2_S                                        0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ADDRCFG1
    Offset name:         SOC_IC_O_ADDRCFG1
    Relative address:    0x1C
    Description:         Address Watch Configuration 1.
    Default Value:       NA

        Field:           SEL
        From..to bits:   0...3
        DefaultValue:    NA
        Access type:     read-write
        Description:     select which slave port of ocp_ic is checked in  address-watch:
                         0 -  core_aon
                         1 -  hsm
                         2 -  host_xip_cfg
                         3 -  host_dma
                         4 -  host_mcu
                         5 -  shared_periph (all shared peripheral I2C,UART,I2S,SDMMC,SPI,CAN,PDM,GPTIMERS,AFA,ADC,SDIO)
                         6 -  app2nab
                         7 -  core_wsocic
                         8 -  all l3 peripherals under bridge (COEX,IOMUX,PRCM,SCRTCHPAD,PRCM_AON,CKM,FUSE_FARM,GPADC_CTRL,DEBUGSS,
                               SOC_IC,SOC_AON_SECURED/NON_SECURED,RTC,OCLA,MEMSS_GLOBALPORT,HOST_AON,SYSREASOURCES,SYSTIMER)


*/
#define SOC_IC_ADDRCFG1_SEL_W                                        4U
#define SOC_IC_ADDRCFG1_SEL_M                                        0x0000000FU
#define SOC_IC_ADDRCFG1_SEL_S                                        0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ADDRCFG2
    Offset name:         SOC_IC_O_ADDRCFG2
    Relative address:    0x20
    Description:         Address Watch Configuration 2.
    Default Value:       NA

        Field:           LOW
        From..to bits:   0...31
        DefaultValue:    NA
        Access type:     read-write
        Description:     lower maddr threshold for address-watch
                         addr_hit = (maddr >= thr_low) & (maddr <= thr_high)

*/
#define SOC_IC_ADDRCFG2_LOW_W                                        32U
#define SOC_IC_ADDRCFG2_LOW_M                                        0xFFFFFFFFU
#define SOC_IC_ADDRCFG2_LOW_S                                        0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ADDRCFG3
    Offset name:         SOC_IC_O_ADDRCFG3
    Relative address:    0x24
    Description:         Address Watch Configuration 3.
    Default Value:       NA

        Field:           HIGH
        From..to bits:   0...31
        DefaultValue:    NA
        Access type:     read-write
        Description:     upper maddr threshold for address-watch
                         addr_hit = (maddr >= thr_low) & (maddr <= thr_high)

*/
#define SOC_IC_ADDRCFG3_HIGH_W                                       32U
#define SOC_IC_ADDRCFG3_HIGH_M                                       0xFFFFFFFFU
#define SOC_IC_ADDRCFG3_HIGH_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ADDRCFG4
    Offset name:         SOC_IC_O_ADDRCFG4
    Relative address:    0x28
    Description:         Address Watch Configuration 4.
    Default Value:       NA

        Field:           MSTIDWR
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-write
        Description:     each bit enables check on MCMD=WR per MASTERID
                         for example value of 0x0120 will enable check of masterid=5 and masterid=8
                         if check_wr=0x0000 and check_rd=0x0000 then the clock for address-watch is disabled locally to save power

*/
#define SOC_IC_ADDRCFG4_MSTIDWR_W                                    16U
#define SOC_IC_ADDRCFG4_MSTIDWR_M                                    0x0000FFFFU
#define SOC_IC_ADDRCFG4_MSTIDWR_S                                    0U
/*

        Field:           MSTIDRD
        From..to bits:   16...31
        DefaultValue:    NA
        Access type:     read-write
        Description:     each bit enables check on MCMD=RD per MASTERID
                         for example value of 0x0120 will enable check of masterid=5 and masterid=8
                         if check_wr=0x0000 and check_rd=0x0000 then the clock for address-watch is disabled locally to save power

*/
#define SOC_IC_ADDRCFG4_MSTIDRD_W                                    16U
#define SOC_IC_ADDRCFG4_MSTIDRD_M                                    0xFFFF0000U
#define SOC_IC_ADDRCFG4_MSTIDRD_S                                    16U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ADDRSTA1
    Offset name:         SOC_IC_O_ADDRSTA1
    Relative address:    0x2C
    Description:         Address Watch Status 1.
    Default Value:       0x00000000

        Field:           STA1
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     keep when hit - Clear on Write
                         [31:0] - maddr


*/
#define SOC_IC_ADDRSTA1_STA1_W                                       32U
#define SOC_IC_ADDRSTA1_STA1_M                                       0xFFFFFFFFU
#define SOC_IC_ADDRSTA1_STA1_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ADDRSTA2
    Offset name:         SOC_IC_O_ADDRSTA2
    Relative address:    0x30
    Description:         Address Watch Status 2.
    Default Value:       0x00000000

        Field:           STA2
        From..to bits:   0...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     keep when hit - Clear on Write
                         [4]     - command type: 0=RD ; 1=WR
                         [3:0] - masterid

                         masterid mapping:
                         0   - M33NS
                         1   - M33S
                         6   - Core (wsoc_ic)
                         8   - I2S/HSM M33NS access
                         9   - I2S/HSM M33S access
                         10 - I2S/HSM Core access
                         12 - DMA M33NS access
                         13 - DMA M33S access
                         14 - DMA Core access

*/
#define SOC_IC_ADDRSTA2_STA2_W                                       5U
#define SOC_IC_ADDRSTA2_STA2_M                                       0x0000001FU
#define SOC_IC_ADDRSTA2_STA2_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TOMSTCFG
    Offset name:         SOC_IC_O_TOMSTCFG
    Relative address:    0x34
    Description:         Time-out Masters Configuration.
    Default Value:       0x00010084

        Field:           VAL
        From..to bits:   4...8
        DefaultValue:    0x8
        Access type:     read-write
        Description:     value for timeout for all slaves:
                         valid value - 0x0- 0x1F

                         if value is 0 timeout feature is disabled for all slaves

                         Granulation is double word (64b): 1 - means 16 clocks period, 2 - means 32 clocks period...

                         in h/w the value in FIELD is shifted left 4 times (x16). example: 0x08 =>  0x80 (8 means 128)


*/
#define SOC_IC_TOMSTCFG_VAL_W                                        5U
#define SOC_IC_TOMSTCFG_VAL_M                                        0x000001F0U
#define SOC_IC_TOMSTCFG_VAL_S                                        4U
/*

        Field:           SEL
        From..to bits:   10...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     select master for timeout by masterid.
                         masterid 2 MSBs are fixed, 2 LSBs defined in [SOC_AON:PROTENUM.*] register.

                         { '00' , [SOC_AON:PROTENUM.M33NSEC]} - M33NS
                         { '00' , [SOC_AON:PROTENUM.M33SEC]}    - M33S
                         { '01' , [SOC_AON:PROTENUM.CORE]}         - Core (wsoc_ic)
                         { '10' , [SOC_AON:PROTENUM.M33NSEC]}  - I2S/HSM M33NS access
                         { '10' , [SOC_AON:PROTENUM.M33SEC]}    - I2S/HSM M33S access
                         { '10' , [SOC_AON:PROTENUM.CORE]}         - I2S/HSM Core access
                         { '11' , [SOC_AON:PROTENUM.M33NSEC]}  - DMA M33NS access
                         { '11' , [SOC_AON:PROTENUM.M33SEC]}    - DMA M33S access
                         { '11' , [SOC_AON:PROTENUM.CORE]}         - DMA Core access


*/
#define SOC_IC_TOMSTCFG_SEL_W                                        4U
#define SOC_IC_TOMSTCFG_SEL_M                                        0x00003C00U
#define SOC_IC_TOMSTCFG_SEL_S                                        10U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TOSLVCFG
    Offset name:         SOC_IC_O_TOSLVCFG
    Relative address:    0x38
    Description:         Time-out Slave Configuration.
    Default Value:       0x00010088

        Field:           VAL
        From..to bits:   4...8
        DefaultValue:    0x8
        Access type:     read-write
        Description:     value for timeout for all slaves:
                         valid value - 0x0- 0x1F

                         if value is 0 timeout feature is disabled for all slaves

                         Granulation is double word (64b): 1 - means 16 clocks period, 2 - means 32 clocks period...

                         in h/w the value in FIELD is shifted left 4 times (x16). example: 0x08 =>  0x80 (8 means 128)


*/
#define SOC_IC_TOSLVCFG_VAL_W                                        5U
#define SOC_IC_TOSLVCFG_VAL_M                                        0x000001F0U
#define SOC_IC_TOSLVCFG_VAL_S                                        4U

#endif /* __HW_SOC_IC_H__*/
