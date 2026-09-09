/******************************************************************************
*  Filename:       hw_adc.h
*
*  Description:    Defines and prototypes for the ADC peripheral.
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
#ifndef __HW_ADC_H__
#define __HW_ADC_H__
/*-------------------------------------------------------------------------------

This section defines the register offsets of the ADC component

--------------------------------------------------------------------------------- */

//This register provides the highest priority enabled interrupt index
#define ADC_O_IIDX0                                                  0x00001020U

//Interrupt mask
#define ADC_O_IMASK0                                                 0x00001028U

//Raw interrupt status
#define ADC_O_RIS0                                                   0x00001030U

//Masked interrupt status
#define ADC_O_MIS0                                                   0x00001038U

//Interrupt set register
#define ADC_O_ISET0                                                  0x00001040U

//Interrupt clear register
#define ADC_O_ICLR0                                                  0x00001048U

//This register provides the highest priority enabled interrupt index
#define ADC_O_IIDX1                                                  0x00001050U

//Interrupt mask
#define ADC_O_IMASK1                                                 0x00001058U

//Raw interrupt status
#define ADC_O_RIS1                                                   0x00001060U

//Masked interrupt status
#define ADC_O_MIS1                                                   0x00001068U

//Interrupt set register
#define ADC_O_ISET1                                                  0x00001070U

//Interrupt clear register
#define ADC_O_ICLR1                                                  0x00001078U

//This register provides the highest priority enabled interrupt index
#define ADC_O_IIDX2                                                  0x00001080U

//Interrupt mask
#define ADC_O_IMASK2                                                 0x00001088U

//Raw interrupt status
#define ADC_O_RIS2                                                   0x00001090U

//Extension of Masked interrupt status
#define ADC_O_MIS2                                                   0x00001098U

//Interrupt set register
#define ADC_O_ISET2                                                  0x000010A0U

//Interrupt clear register
#define ADC_O_ICLR2                                                  0x000010A8U

//Event mode register
#define ADC_O_EVTMODE                                                0x000010E0U

//This register identifies the peripheral and its exact version
#define ADC_O_DESC                                                   0x000010FCU

//Control Register 0
#define ADC_O_CTL0                                                   0x00001100U

//Control Register 1
#define ADC_O_CTL1                                                   0x00001104U

//Control Register 2
#define ADC_O_CTL2                                                   0x00001108U

//Control Register 3
#define ADC_O_CTL3                                                   0x0000110CU

//Sample time compare 0 register
#define ADC_O_SCOMP0                                                 0x00001114U

//Sample time compare 1 register
#define ADC_O_SCOMP1                                                 0x00001118U

//Reference buffer configuration register
#define ADC_O_REFCFG                                                 0x0000111CU

//Sample time compare 2 register
#define ADC_O_SCOMP2                                                 0x00001120U

//Window Comparator 0 Low Threshold Register
#define ADC_O_WCLOW0                                                 0x00001148U

//Window Comparator 0 High Threshold Register
#define ADC_O_WCHIGH0                                                0x00001150U

//Window Comparator 1 Low Threshold Register
#define ADC_O_WCLOW1                                                 0x00001154U

//Window Comparator 1 High Threshold Register
#define ADC_O_WCHIGH1                                                0x00001158U

//FIFO data register
#define ADC_O_FIFODATA                                               0x00001160U

//ASC result register
#define ADC_O_ASCRES                                                 0x00001170U

//Conversion Memory Control Register 0
#define ADC_O_MEMCTL0                                                0x00001180U

//Conversion Memory Control Register 1
#define ADC_O_MEMCTL1                                                0x00001184U

//Conversion Memory Control Register 2
#define ADC_O_MEMCTL2                                                0x00001188U

//Conversion Memory Control Register 3
#define ADC_O_MEMCTL3                                                0x0000118CU

//Conversion Memory Control Register 4
#define ADC_O_MEMCTL4                                                0x00001190U

//Conversion Memory Control Register 5
#define ADC_O_MEMCTL5                                                0x00001194U

//Memory Result Register 0
#define ADC_O_MEMRES0                                                0x00001280U

//Memory Result Register 1
#define ADC_O_MEMRES1                                                0x00001284U

//Memory Result Register 2
#define ADC_O_MEMRES2                                                0x00001288U

//Memory Result Register 3
#define ADC_O_MEMRES3                                                0x0000128CU

//Memory Result Register 4
#define ADC_O_MEMRES4                                                0x00001290U

//Memory Result Register 5
#define ADC_O_MEMRES5                                                0x00001294U

//Memory Result Register 6
#define ADC_O_MEMRES6                                                0x00001298U

//Memory Result Register 7
#define ADC_O_MEMRES7                                                0x0000129CU

//Memory Result Register 8
#define ADC_O_MEMRES8                                                0x000012A0U

//Memory Result Register 9
#define ADC_O_MEMRES9                                                0x000012A4U

//Memory Result Register 10
#define ADC_O_MEMRES10                                               0x000012A8U

//Memory Result Register 11
#define ADC_O_MEMRES11                                               0x000012ACU

//Memory Result Register 12
#define ADC_O_MEMRES12                                               0x000012B0U

//Memory Result Register 13
#define ADC_O_MEMRES13                                               0x000012B4U

//Memory Result Register 14
#define ADC_O_MEMRES14                                               0x000012B8U

//Memory Result Register 15
#define ADC_O_MEMRES15                                               0x000012BCU

//Status Register
#define ADC_O_STA                                                    0x00001340U

//Test 0 register
#define ADC_O_TEST0                                                  0x00001E00U

//Test 1 register
#define ADC_O_TEST1                                                  0x00001E04U

//Test 1 register
#define ADC_O_TEST2                                                  0x00001E08U

//ADC CAL Accumulation Register
#define ADC_O_TEST3                                                  0x00001E0CU

//CAL Control register: Average Sample count, Step number, Recal En and Debug option to override ull_usc_ulpadchp_dft_i<26:0>
#define ADC_O_TEST4                                                  0x00001E10U

//This regsiter updated ull_usc_ulpadchp_dft_i[26:0] value  if Test 5: HW_STEP_SEL_DIS bit enable
#define ADC_O_TEST5                                                  0x00001E14U

//Test 6 register
#define ADC_O_TEST6                                                  0x00001E18U

//Test 7 register
#define ADC_O_TEST7                                                  0x00001E1CU

//Test 8 register
#define ADC_O_TEST8                                                  0x00001E20U

//Test 9 register
#define ADC_O_TEST9                                                  0x00001E24U

//Test 10 register
#define ADC_O_TEST10                                                 0x00001E28U

//Test 11 register
#define ADC_O_TEST11                                                 0x00001E2CU

//Test 12 register
#define ADC_O_TEST12                                                 0x00001E30U

//Functional Clock Configuration Register
#define ADC_O_FCLKCFG                                                0x00001F14U

//CLK_EN
#define ADC_O_CLK_EN                                                 0x00002000U



/*-----------------------------------REGISTER------------------------------------
    Register name:       IIDX0
    Offset name:         ADC_O_IIDX0
    Relative address:    0x1020
    Description:         This register provides the highest priority enabled interrupt index. 0x0 means no event pending. Interrupt 1 is the highest priority, 2 next highest, 4, 8, ... 2^31 is the least priority. That is, the least bit position that is set to 1 denotes the highest priority pending interrupt. The priority order is fixed. However, users can implement their own prioritization schemes using other registers that expose the full set of interrupts that have occurred.

                        On each read, only one interrupt is indicated. On a read, the current interrupt (highest priority) is automatically cleared by the hardware and the corresponding interrupt flag in the RIS and MIS are cleared as well. After a read from the CPU (not from the debug interface), the register must be updated with the next highest priority interrupt, if none are pending, then it must display 0x0.

    Default Value:       0x00000000

        Field:           STA
        From..to bits:   0...9
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Interrupt index status

        ENUMs:
            NOINTR:                      No bit is set means there is no pending interrupt request
            OVIFG:                       MEMRESx overflow interrupt
            UVIFG:                       MEMRESx underflow interrupt
            TOVIFG:                      Sequence Conversion time overflow interrupt
            HIGHIFG:                     High threshold compare interrupt
            LOWIFG:                      Low threshold compare interrupt
            INIFG:                       Primary Sequence In range comparator interrupt
            MEMRESIFG0:                  MEMRES0 data loaded interrupt
            MEMRESIFG1:                  MEMRES1 data loaded interrupt
            MEMRESIFG2:                  MEMRES2 data loaded interrupt
            MEMRESIFG3:                  MEMRES3 data loaded interrupt
            DMADONE:                     DMA done interrupt, generated on DMA transfer completion,
            MEMRESIFG4:
            MEMRESIFG5:                  MEMRES5 data loaded interrupt
            MEMRESIFG6:                  MEMRES6 data loaded interrupt
            MEMRESIFG7:                  MEMRES7 data loaded interrupt
            MEMRESIFG8:                  MEMRES8 data loaded interrupt
            MEMRESIFG9:                  MEMRES9 data loaded interrupt
            MEMRESIFG10:                 MEMRES10 data loaded interrupt
            MEMRESIFG11:                 MEMRES11 data loaded interrupt
            MEMRESIFG12:                 MEMRES12 data loaded interrupt
            MEMRESIFG13:                 MEMRES13 data loaded interrupt
            MEMRESIFG14:                 MEMRES14 data loaded interrupt
            MEMRESIFG15:                 MEMRES15 data loaded interrupt
*/
#define ADC_IIDX0_STA_W                                              10U
#define ADC_IIDX0_STA_M                                              0x000003FFU
#define ADC_IIDX0_STA_S                                              0U
#define ADC_IIDX0_STA_NOINTR                                         0x00000000U
#define ADC_IIDX0_STA_OVIFG                                          0x00000001U
#define ADC_IIDX0_STA_UVIFG                                          0x00000007U
#define ADC_IIDX0_STA_TOVIFG                                         0x00000002U
#define ADC_IIDX0_STA_HIGHIFG                                        0x00000003U
#define ADC_IIDX0_STA_LOWIFG                                         0x00000004U
#define ADC_IIDX0_STA_INIFG                                          0x00000005U
#define ADC_IIDX0_STA_MEMRESIFG0                                     0x00000009U
#define ADC_IIDX0_STA_MEMRESIFG1                                     0x0000000AU
#define ADC_IIDX0_STA_MEMRESIFG2                                     0x0000000BU
#define ADC_IIDX0_STA_MEMRESIFG3                                     0x0000000CU
#define ADC_IIDX0_STA_DMADONE                                        0x00000006U
#define ADC_IIDX0_STA_MEMRESIFG4                                     0x0000000DU
#define ADC_IIDX0_STA_MEMRESIFG5                                     0x0000000EU
#define ADC_IIDX0_STA_MEMRESIFG6                                     0x0000000FU
#define ADC_IIDX0_STA_MEMRESIFG7                                     0x00000010U
#define ADC_IIDX0_STA_MEMRESIFG8                                     0x00000011U
#define ADC_IIDX0_STA_MEMRESIFG9                                     0x00000012U
#define ADC_IIDX0_STA_MEMRESIFG10                                    0x00000013U
#define ADC_IIDX0_STA_MEMRESIFG11                                    0x00000014U
#define ADC_IIDX0_STA_MEMRESIFG12                                    0x00000015U
#define ADC_IIDX0_STA_MEMRESIFG13                                    0x00000016U
#define ADC_IIDX0_STA_MEMRESIFG14                                    0x00000017U
#define ADC_IIDX0_STA_MEMRESIFG15                                    0x00000018U


/*-----------------------------------REGISTER------------------------------------
    Register name:       IMASK0
    Offset name:         ADC_O_IMASK0
    Relative address:    0x1028
    Description:         Interrupt mask. This register selects interrupt sources which are allowed to pass from [RIS0.*] to [MIS0.*] when the corresponding bit-fields are set to 1.
    Default Value:       0x00000000

        Field:           OVIFG
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Conversion overflow interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_OVIFG                                             0x00000001U
#define ADC_IMASK0_OVIFG_M                                           0x00000001U
#define ADC_IMASK0_OVIFG_S                                           0U
#define ADC_IMASK0_OVIFG_DIS                                         0x00000000U
#define ADC_IMASK0_OVIFG_EN                                          0x00000001U
/*

        Field:           TOVIFG
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Sequence conversion time overflow interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_TOVIFG                                            0x00000002U
#define ADC_IMASK0_TOVIFG_M                                          0x00000002U
#define ADC_IMASK0_TOVIFG_S                                          1U
#define ADC_IMASK0_TOVIFG_DIS                                        0x00000000U
#define ADC_IMASK0_TOVIFG_EN                                         0x00000002U
/*

        Field:           HIGHIFG
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     High threshold compare interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_HIGHIFG                                           0x00000004U
#define ADC_IMASK0_HIGHIFG_M                                         0x00000004U
#define ADC_IMASK0_HIGHIFG_S                                         2U
#define ADC_IMASK0_HIGHIFG_DIS                                       0x00000000U
#define ADC_IMASK0_HIGHIFG_EN                                        0x00000004U
/*

        Field:           LOWIFG
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Low threshold compare interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_LOWIFG                                            0x00000008U
#define ADC_IMASK0_LOWIFG_M                                          0x00000008U
#define ADC_IMASK0_LOWIFG_S                                          3U
#define ADC_IMASK0_LOWIFG_DIS                                        0x00000000U
#define ADC_IMASK0_LOWIFG_EN                                         0x00000008U
/*

        Field:           INIFG
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     In-range comparator interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_INIFG                                             0x00000010U
#define ADC_IMASK0_INIFG_M                                           0x00000010U
#define ADC_IMASK0_INIFG_S                                           4U
#define ADC_IMASK0_INIFG_DIS                                         0x00000000U
#define ADC_IMASK0_INIFG_EN                                          0x00000010U
/*

        Field:           DMADONE
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     DMA done interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_DMADONE                                           0x00000020U
#define ADC_IMASK0_DMADONE_M                                         0x00000020U
#define ADC_IMASK0_DMADONE_S                                         5U
#define ADC_IMASK0_DMADONE_DIS                                       0x00000000U
#define ADC_IMASK0_DMADONE_EN                                        0x00000020U
/*

        Field:           UVIFG
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Conversion underflow interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_UVIFG                                             0x00000040U
#define ADC_IMASK0_UVIFG_M                                           0x00000040U
#define ADC_IMASK0_UVIFG_S                                           6U
#define ADC_IMASK0_UVIFG_DIS                                         0x00000000U
#define ADC_IMASK0_UVIFG_EN                                          0x00000040U
/*

        Field:           ASCDONE
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Mask for ASC done raw interrupt flag.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_ASCDONE                                           0x00000080U
#define ADC_IMASK0_ASCDONE_M                                         0x00000080U
#define ADC_IMASK0_ASCDONE_S                                         7U
#define ADC_IMASK0_ASCDONE_DIS                                       0x00000000U
#define ADC_IMASK0_ASCDONE_EN                                        0x00000080U
/*

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES0 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG0                                        0x00000100U
#define ADC_IMASK0_MEMRESIFG0_M                                      0x00000100U
#define ADC_IMASK0_MEMRESIFG0_S                                      8U
#define ADC_IMASK0_MEMRESIFG0_DIS                                    0x00000000U
#define ADC_IMASK0_MEMRESIFG0_EN                                     0x00000100U
/*

        Field:           MEMRESIFG1
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES1 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG1                                        0x00000200U
#define ADC_IMASK0_MEMRESIFG1_M                                      0x00000200U
#define ADC_IMASK0_MEMRESIFG1_S                                      9U
#define ADC_IMASK0_MEMRESIFG1_DIS                                    0x00000000U
#define ADC_IMASK0_MEMRESIFG1_EN                                     0x00000200U
/*

        Field:           MEMRESIFG2
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES2 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG2                                        0x00000400U
#define ADC_IMASK0_MEMRESIFG2_M                                      0x00000400U
#define ADC_IMASK0_MEMRESIFG2_S                                      10U
#define ADC_IMASK0_MEMRESIFG2_DIS                                    0x00000000U
#define ADC_IMASK0_MEMRESIFG2_EN                                     0x00000400U
/*

        Field:           MEMRESIFG3
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES3 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG3                                        0x00000800U
#define ADC_IMASK0_MEMRESIFG3_M                                      0x00000800U
#define ADC_IMASK0_MEMRESIFG3_S                                      11U
#define ADC_IMASK0_MEMRESIFG3_DIS                                    0x00000000U
#define ADC_IMASK0_MEMRESIFG3_EN                                     0x00000800U
/*

        Field:           MEMRESIFG4
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES4 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG4                                        0x00001000U
#define ADC_IMASK0_MEMRESIFG4_M                                      0x00001000U
#define ADC_IMASK0_MEMRESIFG4_S                                      12U
#define ADC_IMASK0_MEMRESIFG4_DIS                                    0x00000000U
#define ADC_IMASK0_MEMRESIFG4_EN                                     0x00001000U
/*

        Field:           MEMRESIFG5
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES5 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG5                                        0x00002000U
#define ADC_IMASK0_MEMRESIFG5_M                                      0x00002000U
#define ADC_IMASK0_MEMRESIFG5_S                                      13U
#define ADC_IMASK0_MEMRESIFG5_DIS                                    0x00000000U
#define ADC_IMASK0_MEMRESIFG5_EN                                     0x00002000U
/*

        Field:           MEMRESIFG6
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES6 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG6                                        0x00004000U
#define ADC_IMASK0_MEMRESIFG6_M                                      0x00004000U
#define ADC_IMASK0_MEMRESIFG6_S                                      14U
#define ADC_IMASK0_MEMRESIFG6_DIS                                    0x00000000U
#define ADC_IMASK0_MEMRESIFG6_EN                                     0x00004000U
/*

        Field:           MEMRESIFG7
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES7 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG7                                        0x00008000U
#define ADC_IMASK0_MEMRESIFG7_M                                      0x00008000U
#define ADC_IMASK0_MEMRESIFG7_S                                      15U
#define ADC_IMASK0_MEMRESIFG7_DIS                                    0x00000000U
#define ADC_IMASK0_MEMRESIFG7_EN                                     0x00008000U
/*

        Field:           MEMRESIFG8
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES8 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG8                                        0x00010000U
#define ADC_IMASK0_MEMRESIFG8_M                                      0x00010000U
#define ADC_IMASK0_MEMRESIFG8_S                                      16U
#define ADC_IMASK0_MEMRESIFG8_DIS                                    0x00000000U
#define ADC_IMASK0_MEMRESIFG8_EN                                     0x00010000U
/*

        Field:           MEMRESIFG9
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES9 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG9                                        0x00020000U
#define ADC_IMASK0_MEMRESIFG9_M                                      0x00020000U
#define ADC_IMASK0_MEMRESIFG9_S                                      17U
#define ADC_IMASK0_MEMRESIFG9_DIS                                    0x00000000U
#define ADC_IMASK0_MEMRESIFG9_EN                                     0x00020000U
/*

        Field:           MEMRESIFG10
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES10 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG10                                       0x00040000U
#define ADC_IMASK0_MEMRESIFG10_M                                     0x00040000U
#define ADC_IMASK0_MEMRESIFG10_S                                     18U
#define ADC_IMASK0_MEMRESIFG10_DIS                                   0x00000000U
#define ADC_IMASK0_MEMRESIFG10_EN                                    0x00040000U
/*

        Field:           MEMRESIFG11
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES11 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG11                                       0x00080000U
#define ADC_IMASK0_MEMRESIFG11_M                                     0x00080000U
#define ADC_IMASK0_MEMRESIFG11_S                                     19U
#define ADC_IMASK0_MEMRESIFG11_DIS                                   0x00000000U
#define ADC_IMASK0_MEMRESIFG11_EN                                    0x00080000U
/*

        Field:           MEMRESIFG12
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES12 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG12                                       0x00100000U
#define ADC_IMASK0_MEMRESIFG12_M                                     0x00100000U
#define ADC_IMASK0_MEMRESIFG12_S                                     20U
#define ADC_IMASK0_MEMRESIFG12_DIS                                   0x00000000U
#define ADC_IMASK0_MEMRESIFG12_EN                                    0x00100000U
/*

        Field:           MEMRESIFG13
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES13 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG13                                       0x00200000U
#define ADC_IMASK0_MEMRESIFG13_M                                     0x00200000U
#define ADC_IMASK0_MEMRESIFG13_S                                     21U
#define ADC_IMASK0_MEMRESIFG13_DIS                                   0x00000000U
#define ADC_IMASK0_MEMRESIFG13_EN                                    0x00200000U
/*

        Field:           MEMRESIFG14
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES14 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG14                                       0x00400000U
#define ADC_IMASK0_MEMRESIFG14_M                                     0x00400000U
#define ADC_IMASK0_MEMRESIFG14_S                                     22U
#define ADC_IMASK0_MEMRESIFG14_DIS                                   0x00000000U
#define ADC_IMASK0_MEMRESIFG14_EN                                    0x00400000U
/*

        Field:           MEMRESIFG15
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES15 conversion result interrupt mask.

        ENUMs:
            DIS:                         Disable interrupt mask
            EN:                          Enable interrupt mask
*/
#define ADC_IMASK0_MEMRESIFG15                                       0x00800000U
#define ADC_IMASK0_MEMRESIFG15_M                                     0x00800000U
#define ADC_IMASK0_MEMRESIFG15_S                                     23U
#define ADC_IMASK0_MEMRESIFG15_DIS                                   0x00000000U
#define ADC_IMASK0_MEMRESIFG15_EN                                    0x00800000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       RIS0
    Offset name:         ADC_O_RIS0
    Relative address:    0x1030
    Description:         Raw interrupt status. This register reflects the state of all pending interrupts, regardless of masking. This register allows the user to implement a poll scheme. A flag set in this register can be cleared by writing 1 to the corresponding [ICLR0.*] register bit.
    Default Value:       0x00000000

        Field:           OVIFG
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt flag for MEMRESx overflow.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_RIS0_OVIFG                                               0x00000001U
#define ADC_RIS0_OVIFG_M                                             0x00000001U
#define ADC_RIS0_OVIFG_S                                             0U
#define ADC_RIS0_OVIFG_CLR                                           0x00000000U
#define ADC_RIS0_OVIFG_SET                                           0x00000001U
/*

        Field:           TOVIFG
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt flag for sequence conversion trigger overflow.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_RIS0_TOVIFG                                              0x00000002U
#define ADC_RIS0_TOVIFG_M                                            0x00000002U
#define ADC_RIS0_TOVIFG_S                                            1U
#define ADC_RIS0_TOVIFG_CLR                                          0x00000000U
#define ADC_RIS0_TOVIFG_SET                                          0x00000002U
/*

        Field:           HIGHIFG
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt flag for the MEMRESx result register being higher than the WCHIGHx threshold of the window comparator.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_RIS0_HIGHIFG                                             0x00000004U
#define ADC_RIS0_HIGHIFG_M                                           0x00000004U
#define ADC_RIS0_HIGHIFG_S                                           2U
#define ADC_RIS0_HIGHIFG_CLR                                         0x00000000U
#define ADC_RIS0_HIGHIFG_SET                                         0x00000004U
/*

        Field:           LOWIFG
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt flag for the MEMRESx result register being below than the WCLOWx threshold of the window comparator.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_RIS0_LOWIFG                                              0x00000008U
#define ADC_RIS0_LOWIFG_M                                            0x00000008U
#define ADC_RIS0_LOWIFG_S                                            3U
#define ADC_RIS0_LOWIFG_CLR                                          0x00000000U
#define ADC_RIS0_LOWIFG_SET                                          0x00000008U
/*

        Field:           INIFG
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for In-range comparator.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_RIS0_INIFG                                               0x00000010U
#define ADC_RIS0_INIFG_M                                             0x00000010U
#define ADC_RIS0_INIFG_S                                             4U
#define ADC_RIS0_INIFG_CLR                                           0x00000000U
#define ADC_RIS0_INIFG_SET                                           0x00000010U
/*

        Field:           DMADONE
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt flag for DMADONE.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_RIS0_DMADONE                                             0x00000020U
#define ADC_RIS0_DMADONE_M                                           0x00000020U
#define ADC_RIS0_DMADONE_S                                           5U
#define ADC_RIS0_DMADONE_CLR                                         0x00000000U
#define ADC_RIS0_DMADONE_SET                                         0x00000020U
/*

        Field:           UVIFG
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt flag for MEMRESx underflow.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_RIS0_UVIFG                                               0x00000040U
#define ADC_RIS0_UVIFG_M                                             0x00000040U
#define ADC_RIS0_UVIFG_S                                             6U
#define ADC_RIS0_UVIFG_CLR                                           0x00000000U
#define ADC_RIS0_UVIFG_SET                                           0x00000040U
/*

        Field:           ASCDONE
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt flag for ASC done.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_RIS0_ASCDONE                                             0x00000080U
#define ADC_RIS0_ASCDONE_M                                           0x00000080U
#define ADC_RIS0_ASCDONE_S                                           7U
#define ADC_RIS0_ASCDONE_CLR                                         0x00000000U
#define ADC_RIS0_ASCDONE_SET                                         0x00000080U
/*

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES0.
                         This bit is set to 1 when MEMRES0 is loaded with a new
                         conversion result.
                         Reading MEMRES0 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG0                                          0x00000100U
#define ADC_RIS0_MEMRESIFG0_M                                        0x00000100U
#define ADC_RIS0_MEMRESIFG0_S                                        8U
#define ADC_RIS0_MEMRESIFG0_CLR                                      0x00000000U
#define ADC_RIS0_MEMRESIFG0_SET                                      0x00000100U
/*

        Field:           MEMRESIFG1
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES1.
                         This bit is set to 1 when MEMRES1 is loaded with a new
                         conversion result.
                         Reading MEMRES1 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG1                                          0x00000200U
#define ADC_RIS0_MEMRESIFG1_M                                        0x00000200U
#define ADC_RIS0_MEMRESIFG1_S                                        9U
#define ADC_RIS0_MEMRESIFG1_CLR                                      0x00000000U
#define ADC_RIS0_MEMRESIFG1_SET                                      0x00000200U
/*

        Field:           MEMRESIFG2
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES2.
                         This bit is set to 1 when MEMRES2 is loaded with a new
                         conversion result.
                         Reading MEMRES2 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG2                                          0x00000400U
#define ADC_RIS0_MEMRESIFG2_M                                        0x00000400U
#define ADC_RIS0_MEMRESIFG2_S                                        10U
#define ADC_RIS0_MEMRESIFG2_CLR                                      0x00000000U
#define ADC_RIS0_MEMRESIFG2_SET                                      0x00000400U
/*

        Field:           MEMRESIFG3
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES3.
                         This bit is set to 1 when MEMRES3 is loaded with a new
                         conversion result.
                         Reading MEMRES3 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG3                                          0x00000800U
#define ADC_RIS0_MEMRESIFG3_M                                        0x00000800U
#define ADC_RIS0_MEMRESIFG3_S                                        11U
#define ADC_RIS0_MEMRESIFG3_CLR                                      0x00000000U
#define ADC_RIS0_MEMRESIFG3_SET                                      0x00000800U
/*

        Field:           MEMRESIFG4
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES4.
                         This bit is set to 1 when MEMRES4 is loaded with a new
                         conversion result.
                         Reading MEMRES4 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG4                                          0x00001000U
#define ADC_RIS0_MEMRESIFG4_M                                        0x00001000U
#define ADC_RIS0_MEMRESIFG4_S                                        12U
#define ADC_RIS0_MEMRESIFG4_CLR                                      0x00000000U
#define ADC_RIS0_MEMRESIFG4_SET                                      0x00001000U
/*

        Field:           MEMRESIFG5
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES5.
                         This bit is set to 1 when MEMRES5 is loaded with a new
                         conversion result.
                         Reading MEMRES5 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG5                                          0x00002000U
#define ADC_RIS0_MEMRESIFG5_M                                        0x00002000U
#define ADC_RIS0_MEMRESIFG5_S                                        13U
#define ADC_RIS0_MEMRESIFG5_CLR                                      0x00000000U
#define ADC_RIS0_MEMRESIFG5_SET                                      0x00002000U
/*

        Field:           MEMRESIFG6
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES6.
                         This bit is set to 1 when MEMRES6 is loaded with a new
                         conversion result.
                         Reading MEMRES6 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG6                                          0x00004000U
#define ADC_RIS0_MEMRESIFG6_M                                        0x00004000U
#define ADC_RIS0_MEMRESIFG6_S                                        14U
#define ADC_RIS0_MEMRESIFG6_CLR                                      0x00000000U
#define ADC_RIS0_MEMRESIFG6_SET                                      0x00004000U
/*

        Field:           MEMRESIFG7
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES7.
                         This bit is set to 1 when MEMRES7 is loaded with a new
                         conversion result.
                         Reading MEMRES7 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG7                                          0x00008000U
#define ADC_RIS0_MEMRESIFG7_M                                        0x00008000U
#define ADC_RIS0_MEMRESIFG7_S                                        15U
#define ADC_RIS0_MEMRESIFG7_CLR                                      0x00000000U
#define ADC_RIS0_MEMRESIFG7_SET                                      0x00008000U
/*

        Field:           MEMRESIFG8
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES8.
                         This bit is set to 1 when MEMRES8 is loaded with a new
                         conversion result.
                         Reading MEMRES8 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG8                                          0x00010000U
#define ADC_RIS0_MEMRESIFG8_M                                        0x00010000U
#define ADC_RIS0_MEMRESIFG8_S                                        16U
#define ADC_RIS0_MEMRESIFG8_CLR                                      0x00000000U
#define ADC_RIS0_MEMRESIFG8_SET                                      0x00010000U
/*

        Field:           MEMRESIFG9
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES9.
                         This bit is set to 1 when MEMRES9 is loaded with a new
                         conversion result.
                         Reading MEMRES9 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG9                                          0x00020000U
#define ADC_RIS0_MEMRESIFG9_M                                        0x00020000U
#define ADC_RIS0_MEMRESIFG9_S                                        17U
#define ADC_RIS0_MEMRESIFG9_CLR                                      0x00000000U
#define ADC_RIS0_MEMRESIFG9_SET                                      0x00020000U
/*

        Field:           MEMRESIFG10
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES10.
                         This bit is set to 1 when MEMRES10 is loaded with a new
                         conversion result.
                         Reading MEMRES10 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG10                                         0x00040000U
#define ADC_RIS0_MEMRESIFG10_M                                       0x00040000U
#define ADC_RIS0_MEMRESIFG10_S                                       18U
#define ADC_RIS0_MEMRESIFG10_CLR                                     0x00000000U
#define ADC_RIS0_MEMRESIFG10_SET                                     0x00040000U
/*

        Field:           MEMRESIFG11
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES11.
                         This bit is set to 1 when MEMRES11 is loaded with a new
                         conversion result.
                         Reading MEMRES11 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG11                                         0x00080000U
#define ADC_RIS0_MEMRESIFG11_M                                       0x00080000U
#define ADC_RIS0_MEMRESIFG11_S                                       19U
#define ADC_RIS0_MEMRESIFG11_CLR                                     0x00000000U
#define ADC_RIS0_MEMRESIFG11_SET                                     0x00080000U
/*

        Field:           MEMRESIFG12
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES12.
                         This bit is set to 1 when MEMRES12 is loaded with a new
                         conversion result.
                         Reading MEMRES12 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG12                                         0x00100000U
#define ADC_RIS0_MEMRESIFG12_M                                       0x00100000U
#define ADC_RIS0_MEMRESIFG12_S                                       20U
#define ADC_RIS0_MEMRESIFG12_CLR                                     0x00000000U
#define ADC_RIS0_MEMRESIFG12_SET                                     0x00100000U
/*

        Field:           MEMRESIFG13
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES13.
                         This bit is set to 1 when MEMRES13 is loaded with a new
                         conversion result.
                         Reading MEMRES13 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG13                                         0x00200000U
#define ADC_RIS0_MEMRESIFG13_M                                       0x00200000U
#define ADC_RIS0_MEMRESIFG13_S                                       21U
#define ADC_RIS0_MEMRESIFG13_CLR                                     0x00000000U
#define ADC_RIS0_MEMRESIFG13_SET                                     0x00200000U
/*

        Field:           MEMRESIFG14
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES14.
                         This bit is set to 1 when MEMRES14 is loaded with a new
                         conversion result.
                         Reading MEMRES14 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG14                                         0x00400000U
#define ADC_RIS0_MEMRESIFG14_M                                       0x00400000U
#define ADC_RIS0_MEMRESIFG14_S                                       22U
#define ADC_RIS0_MEMRESIFG14_CLR                                     0x00000000U
#define ADC_RIS0_MEMRESIFG14_SET                                     0x00400000U
/*

        Field:           MEMRESIFG15
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES15.
                         This bit is set to 1 when MEMRES15 is loaded with a new
                         conversion result.
                         Reading MEMRES15 register will clear this bit, or when the
                         corresponding bit in ICLR0 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS0_MEMRESIFG15                                         0x00800000U
#define ADC_RIS0_MEMRESIFG15_M                                       0x00800000U
#define ADC_RIS0_MEMRESIFG15_S                                       23U
#define ADC_RIS0_MEMRESIFG15_CLR                                     0x00000000U
#define ADC_RIS0_MEMRESIFG15_SET                                     0x00800000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MIS0
    Offset name:         ADC_O_MIS0
    Relative address:    0x1038
    Description:         Masked interrupt status. This register is simply a bitwise AND of the contents of [IMASK.*] and [RIS.*] registers. A flag set in this register can be cleared by writing 1 to the corresponding [ICLR.*] register bit.
    Default Value:       0x00000000

        Field:           OVIFG
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt flag for MEMRESx overflow.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_MIS0_OVIFG                                               0x00000001U
#define ADC_MIS0_OVIFG_M                                             0x00000001U
#define ADC_MIS0_OVIFG_S                                             0U
#define ADC_MIS0_OVIFG_CLR                                           0x00000000U
#define ADC_MIS0_OVIFG_SET                                           0x00000001U
/*

        Field:           TOVIFG
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt flag for sequence conversion timeout overflow.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_MIS0_TOVIFG                                              0x00000002U
#define ADC_MIS0_TOVIFG_M                                            0x00000002U
#define ADC_MIS0_TOVIFG_S                                            1U
#define ADC_MIS0_TOVIFG_CLR                                          0x00000000U
#define ADC_MIS0_TOVIFG_SET                                          0x00000002U
/*

        Field:           HIGHIFG
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt flag for the MEMRESx result register being higher than the WCHIGHx threshold of the window comparator.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_MIS0_HIGHIFG                                             0x00000004U
#define ADC_MIS0_HIGHIFG_M                                           0x00000004U
#define ADC_MIS0_HIGHIFG_S                                           2U
#define ADC_MIS0_HIGHIFG_CLR                                         0x00000000U
#define ADC_MIS0_HIGHIFG_SET                                         0x00000004U
/*

        Field:           LOWIFG
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt flag for the MEMRESx result register being below than the WCLOWx threshold of the window comparator.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_MIS0_LOWIFG                                              0x00000008U
#define ADC_MIS0_LOWIFG_M                                            0x00000008U
#define ADC_MIS0_LOWIFG_S                                            3U
#define ADC_MIS0_LOWIFG_CLR                                          0x00000000U
#define ADC_MIS0_LOWIFG_SET                                          0x00000008U
/*

        Field:           INIFG
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Mask INIFG in MIS0 register.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_MIS0_INIFG                                               0x00000010U
#define ADC_MIS0_INIFG_M                                             0x00000010U
#define ADC_MIS0_INIFG_S                                             4U
#define ADC_MIS0_INIFG_CLR                                           0x00000000U
#define ADC_MIS0_INIFG_SET                                           0x00000010U
/*

        Field:           DMADONE
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt flag for DMADONE.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_MIS0_DMADONE                                             0x00000020U
#define ADC_MIS0_DMADONE_M                                           0x00000020U
#define ADC_MIS0_DMADONE_S                                           5U
#define ADC_MIS0_DMADONE_CLR                                         0x00000000U
#define ADC_MIS0_DMADONE_SET                                         0x00000020U
/*

        Field:           UVIFG
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt flag for MEMRESx underflow.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_MIS0_UVIFG                                               0x00000040U
#define ADC_MIS0_UVIFG_M                                             0x00000040U
#define ADC_MIS0_UVIFG_S                                             6U
#define ADC_MIS0_UVIFG_CLR                                           0x00000000U
#define ADC_MIS0_UVIFG_SET                                           0x00000040U
/*

        Field:           ASCDONE
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for ASC done.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_MIS0_ASCDONE                                             0x00000080U
#define ADC_MIS0_ASCDONE_M                                           0x00000080U
#define ADC_MIS0_ASCDONE_S                                           7U
#define ADC_MIS0_ASCDONE_CLR                                         0x00000000U
#define ADC_MIS0_ASCDONE_SET                                         0x00000080U
/*

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES0.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG0                                          0x00000100U
#define ADC_MIS0_MEMRESIFG0_M                                        0x00000100U
#define ADC_MIS0_MEMRESIFG0_S                                        8U
#define ADC_MIS0_MEMRESIFG0_CLR                                      0x00000000U
#define ADC_MIS0_MEMRESIFG0_SET                                      0x00000100U
/*

        Field:           MEMRESIFG1
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES1.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG1                                          0x00000200U
#define ADC_MIS0_MEMRESIFG1_M                                        0x00000200U
#define ADC_MIS0_MEMRESIFG1_S                                        9U
#define ADC_MIS0_MEMRESIFG1_CLR                                      0x00000000U
#define ADC_MIS0_MEMRESIFG1_SET                                      0x00000200U
/*

        Field:           MEMRESIFG2
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES2.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG2                                          0x00000400U
#define ADC_MIS0_MEMRESIFG2_M                                        0x00000400U
#define ADC_MIS0_MEMRESIFG2_S                                        10U
#define ADC_MIS0_MEMRESIFG2_CLR                                      0x00000000U
#define ADC_MIS0_MEMRESIFG2_SET                                      0x00000400U
/*

        Field:           MEMRESIFG3
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES3.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG3                                          0x00000800U
#define ADC_MIS0_MEMRESIFG3_M                                        0x00000800U
#define ADC_MIS0_MEMRESIFG3_S                                        11U
#define ADC_MIS0_MEMRESIFG3_CLR                                      0x00000000U
#define ADC_MIS0_MEMRESIFG3_SET                                      0x00000800U
/*

        Field:           MEMRESIFG4
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES4.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG4                                          0x00001000U
#define ADC_MIS0_MEMRESIFG4_M                                        0x00001000U
#define ADC_MIS0_MEMRESIFG4_S                                        12U
#define ADC_MIS0_MEMRESIFG4_CLR                                      0x00000000U
#define ADC_MIS0_MEMRESIFG4_SET                                      0x00001000U
/*

        Field:           MEMRESIFG5
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES5.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG5                                          0x00002000U
#define ADC_MIS0_MEMRESIFG5_M                                        0x00002000U
#define ADC_MIS0_MEMRESIFG5_S                                        13U
#define ADC_MIS0_MEMRESIFG5_CLR                                      0x00000000U
#define ADC_MIS0_MEMRESIFG5_SET                                      0x00002000U
/*

        Field:           MEMRESIFG6
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES6.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG6                                          0x00004000U
#define ADC_MIS0_MEMRESIFG6_M                                        0x00004000U
#define ADC_MIS0_MEMRESIFG6_S                                        14U
#define ADC_MIS0_MEMRESIFG6_CLR                                      0x00000000U
#define ADC_MIS0_MEMRESIFG6_SET                                      0x00004000U
/*

        Field:           MEMRESIFG7
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES7.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG7                                          0x00008000U
#define ADC_MIS0_MEMRESIFG7_M                                        0x00008000U
#define ADC_MIS0_MEMRESIFG7_S                                        15U
#define ADC_MIS0_MEMRESIFG7_CLR                                      0x00000000U
#define ADC_MIS0_MEMRESIFG7_SET                                      0x00008000U
/*

        Field:           MEMRESIFG8
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES8.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG8                                          0x00010000U
#define ADC_MIS0_MEMRESIFG8_M                                        0x00010000U
#define ADC_MIS0_MEMRESIFG8_S                                        16U
#define ADC_MIS0_MEMRESIFG8_CLR                                      0x00000000U
#define ADC_MIS0_MEMRESIFG8_SET                                      0x00010000U
/*

        Field:           MEMRESIFG9
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES9.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG9                                          0x00020000U
#define ADC_MIS0_MEMRESIFG9_M                                        0x00020000U
#define ADC_MIS0_MEMRESIFG9_S                                        17U
#define ADC_MIS0_MEMRESIFG9_CLR                                      0x00000000U
#define ADC_MIS0_MEMRESIFG9_SET                                      0x00020000U
/*

        Field:           MEMRESIFG10
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES10.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG10                                         0x00040000U
#define ADC_MIS0_MEMRESIFG10_M                                       0x00040000U
#define ADC_MIS0_MEMRESIFG10_S                                       18U
#define ADC_MIS0_MEMRESIFG10_CLR                                     0x00000000U
#define ADC_MIS0_MEMRESIFG10_SET                                     0x00040000U
/*

        Field:           MEMRESIFG11
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES11.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG11                                         0x00080000U
#define ADC_MIS0_MEMRESIFG11_M                                       0x00080000U
#define ADC_MIS0_MEMRESIFG11_S                                       19U
#define ADC_MIS0_MEMRESIFG11_CLR                                     0x00000000U
#define ADC_MIS0_MEMRESIFG11_SET                                     0x00080000U
/*

        Field:           MEMRESIFG12
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES12.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG12                                         0x00100000U
#define ADC_MIS0_MEMRESIFG12_M                                       0x00100000U
#define ADC_MIS0_MEMRESIFG12_S                                       20U
#define ADC_MIS0_MEMRESIFG12_CLR                                     0x00000000U
#define ADC_MIS0_MEMRESIFG12_SET                                     0x00100000U
/*

        Field:           MEMRESIFG13
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES13.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG13                                         0x00200000U
#define ADC_MIS0_MEMRESIFG13_M                                       0x00200000U
#define ADC_MIS0_MEMRESIFG13_S                                       21U
#define ADC_MIS0_MEMRESIFG13_CLR                                     0x00000000U
#define ADC_MIS0_MEMRESIFG13_SET                                     0x00200000U
/*

        Field:           MEMRESIFG14
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES14.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG14                                         0x00400000U
#define ADC_MIS0_MEMRESIFG14_M                                       0x00400000U
#define ADC_MIS0_MEMRESIFG14_S                                       22U
#define ADC_MIS0_MEMRESIFG14_CLR                                     0x00000000U
#define ADC_MIS0_MEMRESIFG14_SET                                     0x00400000U
/*

        Field:           MEMRESIFG15
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES15.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS0_MEMRESIFG15                                         0x00800000U
#define ADC_MIS0_MEMRESIFG15_M                                       0x00800000U
#define ADC_MIS0_MEMRESIFG15_S                                       23U
#define ADC_MIS0_MEMRESIFG15_CLR                                     0x00000000U
#define ADC_MIS0_MEMRESIFG15_SET                                     0x00800000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ISET0
    Offset name:         ADC_O_ISET0
    Relative address:    0x1040
    Description:         Interrupt set register. This register can used by software for diagnostics and safety checking purposes. Writing a 1 to a bit in this register will set the event and the corresponding [RIS.*] bit also gets set. If the corresponding [IMASK.*] bit is set, then the corresponding [MIS.*] register bit also gets set.

    Default Value:       0x00000000

        Field:           OVIFG
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set Interrupt for MEMRESx overflow.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_ISET0_OVIFG                                              0x00000001U
#define ADC_ISET0_OVIFG_M                                            0x00000001U
#define ADC_ISET0_OVIFG_S                                            0U
#define ADC_ISET0_OVIFG_NO_EFFECT                                    0x00000000U
#define ADC_ISET0_OVIFG_SET                                          0x00000001U
/*

        Field:           TOVIFG
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt for sequence conversion timeout overflow.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_ISET0_TOVIFG                                             0x00000002U
#define ADC_ISET0_TOVIFG_M                                           0x00000002U
#define ADC_ISET0_TOVIFG_S                                           1U
#define ADC_ISET0_TOVIFG_NO_EFFECT                                   0x00000000U
#define ADC_ISET0_TOVIFG_SET                                         0x00000002U
/*

        Field:           HIGHIFG
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set Interrupt for the MEMRESx result register being higher than the WCHIGHx threshold of the window comparator.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_ISET0_HIGHIFG                                            0x00000004U
#define ADC_ISET0_HIGHIFG_M                                          0x00000004U
#define ADC_ISET0_HIGHIFG_S                                          2U
#define ADC_ISET0_HIGHIFG_NO_EFFECT                                  0x00000000U
#define ADC_ISET0_HIGHIFG_SET                                        0x00000004U
/*

        Field:           LOWIFG
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt for MEMRESx result register being below than the WCLOWx threshold of the window comparator.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_ISET0_LOWIFG                                             0x00000008U
#define ADC_ISET0_LOWIFG_M                                           0x00000008U
#define ADC_ISET0_LOWIFG_S                                           3U
#define ADC_ISET0_LOWIFG_NO_EFFECT                                   0x00000000U
#define ADC_ISET0_LOWIFG_SET                                         0x00000008U
/*

        Field:           INIFG
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set INIFG interrupt register.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_ISET0_INIFG                                              0x00000010U
#define ADC_ISET0_INIFG_M                                            0x00000010U
#define ADC_ISET0_INIFG_S                                            4U
#define ADC_ISET0_INIFG_NO_EFFECT                                    0x00000000U
#define ADC_ISET0_INIFG_SET                                          0x00000010U
/*

        Field:           DMADONE
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt for DMADONE.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_ISET0_DMADONE                                            0x00000020U
#define ADC_ISET0_DMADONE_M                                          0x00000020U
#define ADC_ISET0_DMADONE_S                                          5U
#define ADC_ISET0_DMADONE_NO_EFFECT                                  0x00000000U
#define ADC_ISET0_DMADONE_SET                                        0x00000020U
/*

        Field:           UVIFG
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt for MEMRESx underflow.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_ISET0_UVIFG                                              0x00000040U
#define ADC_ISET0_UVIFG_M                                            0x00000040U
#define ADC_ISET0_UVIFG_S                                            6U
#define ADC_ISET0_UVIFG_NO_EFFECT                                    0x00000000U
#define ADC_ISET0_UVIFG_SET                                          0x00000040U
/*

        Field:           ASCDONE
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt for ASC done.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_ISET0_ASCDONE                                            0x00000080U
#define ADC_ISET0_ASCDONE_M                                          0x00000080U
#define ADC_ISET0_ASCDONE_S                                          7U
#define ADC_ISET0_ASCDONE_NO_EFFECT                                  0x00000000U
#define ADC_ISET0_ASCDONE_SET                                        0x00000080U
/*

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set Interrupt status for MEMRES0.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG0                                         0x00000100U
#define ADC_ISET0_MEMRESIFG0_M                                       0x00000100U
#define ADC_ISET0_MEMRESIFG0_S                                       8U
#define ADC_ISET0_MEMRESIFG0_NO_EFFECT                               0x00000000U
#define ADC_ISET0_MEMRESIFG0_SET                                     0x00000100U
/*

        Field:           MEMRESIFG1
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES1.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG1                                         0x00000200U
#define ADC_ISET0_MEMRESIFG1_M                                       0x00000200U
#define ADC_ISET0_MEMRESIFG1_S                                       9U
#define ADC_ISET0_MEMRESIFG1_NO_EFFECT                               0x00000000U
#define ADC_ISET0_MEMRESIFG1_SET                                     0x00000200U
/*

        Field:           MEMRESIFG2
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES2.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG2                                         0x00000400U
#define ADC_ISET0_MEMRESIFG2_M                                       0x00000400U
#define ADC_ISET0_MEMRESIFG2_S                                       10U
#define ADC_ISET0_MEMRESIFG2_NO_EFFECT                               0x00000000U
#define ADC_ISET0_MEMRESIFG2_SET                                     0x00000400U
/*

        Field:           MEMRESIFG3
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES3.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG3                                         0x00000800U
#define ADC_ISET0_MEMRESIFG3_M                                       0x00000800U
#define ADC_ISET0_MEMRESIFG3_S                                       11U
#define ADC_ISET0_MEMRESIFG3_NO_EFFECT                               0x00000000U
#define ADC_ISET0_MEMRESIFG3_SET                                     0x00000800U
/*

        Field:           MEMRESIFG4
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     write-only
        Description:

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG4                                         0x00001000U
#define ADC_ISET0_MEMRESIFG4_M                                       0x00001000U
#define ADC_ISET0_MEMRESIFG4_S                                       12U
#define ADC_ISET0_MEMRESIFG4_NO_EFFECT                               0x00000000U
#define ADC_ISET0_MEMRESIFG4_SET                                     0x00001000U
/*

        Field:           MEMRESIFG5
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES5.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG5                                         0x00002000U
#define ADC_ISET0_MEMRESIFG5_M                                       0x00002000U
#define ADC_ISET0_MEMRESIFG5_S                                       13U
#define ADC_ISET0_MEMRESIFG5_NO_EFFECT                               0x00000000U
#define ADC_ISET0_MEMRESIFG5_SET                                     0x00002000U
/*

        Field:           MEMRESIFG6
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES6.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG6                                         0x00004000U
#define ADC_ISET0_MEMRESIFG6_M                                       0x00004000U
#define ADC_ISET0_MEMRESIFG6_S                                       14U
#define ADC_ISET0_MEMRESIFG6_NO_EFFECT                               0x00000000U
#define ADC_ISET0_MEMRESIFG6_SET                                     0x00004000U
/*

        Field:           MEMRESIFG7
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES7.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG7                                         0x00008000U
#define ADC_ISET0_MEMRESIFG7_M                                       0x00008000U
#define ADC_ISET0_MEMRESIFG7_S                                       15U
#define ADC_ISET0_MEMRESIFG7_NO_EFFECT                               0x00000000U
#define ADC_ISET0_MEMRESIFG7_SET                                     0x00008000U
/*

        Field:           MEMRESIFG8
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES8.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG8                                         0x00010000U
#define ADC_ISET0_MEMRESIFG8_M                                       0x00010000U
#define ADC_ISET0_MEMRESIFG8_S                                       16U
#define ADC_ISET0_MEMRESIFG8_NO_EFFECT                               0x00000000U
#define ADC_ISET0_MEMRESIFG8_SET                                     0x00010000U
/*

        Field:           MEMRESIFG9
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES9.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG9                                         0x00020000U
#define ADC_ISET0_MEMRESIFG9_M                                       0x00020000U
#define ADC_ISET0_MEMRESIFG9_S                                       17U
#define ADC_ISET0_MEMRESIFG9_NO_EFFECT                               0x00000000U
#define ADC_ISET0_MEMRESIFG9_SET                                     0x00020000U
/*

        Field:           MEMRESIFG10
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES10.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG10                                        0x00040000U
#define ADC_ISET0_MEMRESIFG10_M                                      0x00040000U
#define ADC_ISET0_MEMRESIFG10_S                                      18U
#define ADC_ISET0_MEMRESIFG10_NO_EFFECT                              0x00000000U
#define ADC_ISET0_MEMRESIFG10_SET                                    0x00040000U
/*

        Field:           MEMRESIFG11
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES11.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG11                                        0x00080000U
#define ADC_ISET0_MEMRESIFG11_M                                      0x00080000U
#define ADC_ISET0_MEMRESIFG11_S                                      19U
#define ADC_ISET0_MEMRESIFG11_NO_EFFECT                              0x00000000U
#define ADC_ISET0_MEMRESIFG11_SET                                    0x00080000U
/*

        Field:           MEMRESIFG12
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES12.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG12                                        0x00100000U
#define ADC_ISET0_MEMRESIFG12_M                                      0x00100000U
#define ADC_ISET0_MEMRESIFG12_S                                      20U
#define ADC_ISET0_MEMRESIFG12_NO_EFFECT                              0x00000000U
#define ADC_ISET0_MEMRESIFG12_SET                                    0x00100000U
/*

        Field:           MEMRESIFG13
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES13.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG13                                        0x00200000U
#define ADC_ISET0_MEMRESIFG13_M                                      0x00200000U
#define ADC_ISET0_MEMRESIFG13_S                                      21U
#define ADC_ISET0_MEMRESIFG13_NO_EFFECT                              0x00000000U
#define ADC_ISET0_MEMRESIFG13_SET                                    0x00200000U
/*

        Field:           MEMRESIFG14
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES14.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG14                                        0x00400000U
#define ADC_ISET0_MEMRESIFG14_M                                      0x00400000U
#define ADC_ISET0_MEMRESIFG14_S                                      22U
#define ADC_ISET0_MEMRESIFG14_NO_EFFECT                              0x00000000U
#define ADC_ISET0_MEMRESIFG14_SET                                    0x00400000U
/*

        Field:           MEMRESIFG15
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES15.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET0_MEMRESIFG15                                        0x00800000U
#define ADC_ISET0_MEMRESIFG15_M                                      0x00800000U
#define ADC_ISET0_MEMRESIFG15_S                                      23U
#define ADC_ISET0_MEMRESIFG15_NO_EFFECT                              0x00000000U
#define ADC_ISET0_MEMRESIFG15_SET                                    0x00800000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ICLR0
    Offset name:         ADC_O_ICLR0
    Relative address:    0x1048
    Description:         Interrupt clear register. This register allows software to clear interrupts. Writing a 1 to a bit in this register will clear the event and the corresponding [RIS.*] bit also gets cleared. If the corresponding [IMASK.*] bit is set, then the corresponding [MIS.*] register bit also gets cleared.
    Default Value:       0x00000000

        Field:           OVIFG
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt flag for MEMRESx overflow.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            CLR:                         Interrupt is pending.
*/
#define ADC_ICLR0_OVIFG                                              0x00000001U
#define ADC_ICLR0_OVIFG_M                                            0x00000001U
#define ADC_ICLR0_OVIFG_S                                            0U
#define ADC_ICLR0_OVIFG_NO_EFFECT                                    0x00000000U
#define ADC_ICLR0_OVIFG_CLR                                          0x00000001U
/*

        Field:           TOVIFG
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt flag for sequence conversion timeout overflow.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            CLR:                         Interrupt is pending.
*/
#define ADC_ICLR0_TOVIFG                                             0x00000002U
#define ADC_ICLR0_TOVIFG_M                                           0x00000002U
#define ADC_ICLR0_TOVIFG_S                                           1U
#define ADC_ICLR0_TOVIFG_NO_EFFECT                                   0x00000000U
#define ADC_ICLR0_TOVIFG_CLR                                         0x00000002U
/*

        Field:           HIGHIFG
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt flag for the MEMRESx result register being higher than the WCHIGHx threshold of the window comparator.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            CLR:                         Interrupt is pending.
*/
#define ADC_ICLR0_HIGHIFG                                            0x00000004U
#define ADC_ICLR0_HIGHIFG_M                                          0x00000004U
#define ADC_ICLR0_HIGHIFG_S                                          2U
#define ADC_ICLR0_HIGHIFG_NO_EFFECT                                  0x00000000U
#define ADC_ICLR0_HIGHIFG_CLR                                        0x00000004U
/*

        Field:           LOWIFG
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt flag for the MEMRESx result register being below than the WCLOWx threshold of the window comparator.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            CLR:                         Interrupt is pending.
*/
#define ADC_ICLR0_LOWIFG                                             0x00000008U
#define ADC_ICLR0_LOWIFG_M                                           0x00000008U
#define ADC_ICLR0_LOWIFG_S                                           3U
#define ADC_ICLR0_LOWIFG_NO_EFFECT                                   0x00000000U
#define ADC_ICLR0_LOWIFG_CLR                                         0x00000008U
/*

        Field:           INIFG
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear INIFG in MIS0 register.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            CLR:                         Interrupt is pending.
*/
#define ADC_ICLR0_INIFG                                              0x00000010U
#define ADC_ICLR0_INIFG_M                                            0x00000010U
#define ADC_ICLR0_INIFG_S                                            4U
#define ADC_ICLR0_INIFG_NO_EFFECT                                    0x00000000U
#define ADC_ICLR0_INIFG_CLR                                          0x00000010U
/*

        Field:           DMADONE
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt flag for DMADONE.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            CLR:                         Interrupt is pending.
*/
#define ADC_ICLR0_DMADONE                                            0x00000020U
#define ADC_ICLR0_DMADONE_M                                          0x00000020U
#define ADC_ICLR0_DMADONE_S                                          5U
#define ADC_ICLR0_DMADONE_NO_EFFECT                                  0x00000000U
#define ADC_ICLR0_DMADONE_CLR                                        0x00000020U
/*

        Field:           UVIFG
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt flag for MEMRESx underflow.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            CLR:                         Interrupt is pending.
*/
#define ADC_ICLR0_UVIFG                                              0x00000040U
#define ADC_ICLR0_UVIFG_M                                            0x00000040U
#define ADC_ICLR0_UVIFG_S                                            6U
#define ADC_ICLR0_UVIFG_NO_EFFECT                                    0x00000000U
#define ADC_ICLR0_UVIFG_CLR                                          0x00000040U
/*

        Field:           ASCDONE
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear ASC done flag in RIS.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            CLR:                         Interrupt is pending.
*/
#define ADC_ICLR0_ASCDONE                                            0x00000080U
#define ADC_ICLR0_ASCDONE_M                                          0x00000080U
#define ADC_ICLR0_ASCDONE_S                                          7U
#define ADC_ICLR0_ASCDONE_NO_EFFECT                                  0x00000000U
#define ADC_ICLR0_ASCDONE_CLR                                        0x00000080U
/*

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES0.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG0                                         0x00000100U
#define ADC_ICLR0_MEMRESIFG0_M                                       0x00000100U
#define ADC_ICLR0_MEMRESIFG0_S                                       8U
#define ADC_ICLR0_MEMRESIFG0_NO_EFFECT                               0x00000000U
#define ADC_ICLR0_MEMRESIFG0_CLR                                     0x00000100U
/*

        Field:           MEMRESIFG1
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES1.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG1                                         0x00000200U
#define ADC_ICLR0_MEMRESIFG1_M                                       0x00000200U
#define ADC_ICLR0_MEMRESIFG1_S                                       9U
#define ADC_ICLR0_MEMRESIFG1_NO_EFFECT                               0x00000000U
#define ADC_ICLR0_MEMRESIFG1_CLR                                     0x00000200U
/*

        Field:           MEMRESIFG2
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES2.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG2                                         0x00000400U
#define ADC_ICLR0_MEMRESIFG2_M                                       0x00000400U
#define ADC_ICLR0_MEMRESIFG2_S                                       10U
#define ADC_ICLR0_MEMRESIFG2_NO_EFFECT                               0x00000000U
#define ADC_ICLR0_MEMRESIFG2_CLR                                     0x00000400U
/*

        Field:           MEMRESIFG3
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES3.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG3                                         0x00000800U
#define ADC_ICLR0_MEMRESIFG3_M                                       0x00000800U
#define ADC_ICLR0_MEMRESIFG3_S                                       11U
#define ADC_ICLR0_MEMRESIFG3_NO_EFFECT                               0x00000000U
#define ADC_ICLR0_MEMRESIFG3_CLR                                     0x00000800U
/*

        Field:           MEMRESIFG4
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES4.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG4                                         0x00001000U
#define ADC_ICLR0_MEMRESIFG4_M                                       0x00001000U
#define ADC_ICLR0_MEMRESIFG4_S                                       12U
#define ADC_ICLR0_MEMRESIFG4_NO_EFFECT                               0x00000000U
#define ADC_ICLR0_MEMRESIFG4_CLR                                     0x00001000U
/*

        Field:           MEMRESIFG5
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES5.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG5                                         0x00002000U
#define ADC_ICLR0_MEMRESIFG5_M                                       0x00002000U
#define ADC_ICLR0_MEMRESIFG5_S                                       13U
#define ADC_ICLR0_MEMRESIFG5_NO_EFFECT                               0x00000000U
#define ADC_ICLR0_MEMRESIFG5_CLR                                     0x00002000U
/*

        Field:           MEMRESIFG6
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES6.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG6                                         0x00004000U
#define ADC_ICLR0_MEMRESIFG6_M                                       0x00004000U
#define ADC_ICLR0_MEMRESIFG6_S                                       14U
#define ADC_ICLR0_MEMRESIFG6_NO_EFFECT                               0x00000000U
#define ADC_ICLR0_MEMRESIFG6_CLR                                     0x00004000U
/*

        Field:           MEMRESIFG7
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES7.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG7                                         0x00008000U
#define ADC_ICLR0_MEMRESIFG7_M                                       0x00008000U
#define ADC_ICLR0_MEMRESIFG7_S                                       15U
#define ADC_ICLR0_MEMRESIFG7_NO_EFFECT                               0x00000000U
#define ADC_ICLR0_MEMRESIFG7_CLR                                     0x00008000U
/*

        Field:           MEMRESIFG8
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES8.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG8                                         0x00010000U
#define ADC_ICLR0_MEMRESIFG8_M                                       0x00010000U
#define ADC_ICLR0_MEMRESIFG8_S                                       16U
#define ADC_ICLR0_MEMRESIFG8_NO_EFFECT                               0x00000000U
#define ADC_ICLR0_MEMRESIFG8_CLR                                     0x00010000U
/*

        Field:           MEMRESIFG9
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES9.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG9                                         0x00020000U
#define ADC_ICLR0_MEMRESIFG9_M                                       0x00020000U
#define ADC_ICLR0_MEMRESIFG9_S                                       17U
#define ADC_ICLR0_MEMRESIFG9_NO_EFFECT                               0x00000000U
#define ADC_ICLR0_MEMRESIFG9_CLR                                     0x00020000U
/*

        Field:           MEMRESIFG10
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES10.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG10                                        0x00040000U
#define ADC_ICLR0_MEMRESIFG10_M                                      0x00040000U
#define ADC_ICLR0_MEMRESIFG10_S                                      18U
#define ADC_ICLR0_MEMRESIFG10_NO_EFFECT                              0x00000000U
#define ADC_ICLR0_MEMRESIFG10_CLR                                    0x00040000U
/*

        Field:           MEMRESIFG11
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES11.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG11                                        0x00080000U
#define ADC_ICLR0_MEMRESIFG11_M                                      0x00080000U
#define ADC_ICLR0_MEMRESIFG11_S                                      19U
#define ADC_ICLR0_MEMRESIFG11_NO_EFFECT                              0x00000000U
#define ADC_ICLR0_MEMRESIFG11_CLR                                    0x00080000U
/*

        Field:           MEMRESIFG12
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES12.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG12                                        0x00100000U
#define ADC_ICLR0_MEMRESIFG12_M                                      0x00100000U
#define ADC_ICLR0_MEMRESIFG12_S                                      20U
#define ADC_ICLR0_MEMRESIFG12_NO_EFFECT                              0x00000000U
#define ADC_ICLR0_MEMRESIFG12_CLR                                    0x00100000U
/*

        Field:           MEMRESIFG13
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES13.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG13                                        0x00200000U
#define ADC_ICLR0_MEMRESIFG13_M                                      0x00200000U
#define ADC_ICLR0_MEMRESIFG13_S                                      21U
#define ADC_ICLR0_MEMRESIFG13_NO_EFFECT                              0x00000000U
#define ADC_ICLR0_MEMRESIFG13_CLR                                    0x00200000U
/*

        Field:           MEMRESIFG14
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES14.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG14                                        0x00400000U
#define ADC_ICLR0_MEMRESIFG14_M                                      0x00400000U
#define ADC_ICLR0_MEMRESIFG14_S                                      22U
#define ADC_ICLR0_MEMRESIFG14_NO_EFFECT                              0x00000000U
#define ADC_ICLR0_MEMRESIFG14_CLR                                    0x00400000U
/*

        Field:           MEMRESIFG15
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES15.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR0_MEMRESIFG15                                        0x00800000U
#define ADC_ICLR0_MEMRESIFG15_M                                      0x00800000U
#define ADC_ICLR0_MEMRESIFG15_S                                      23U
#define ADC_ICLR0_MEMRESIFG15_NO_EFFECT                              0x00000000U
#define ADC_ICLR0_MEMRESIFG15_CLR                                    0x00800000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       IIDX1
    Offset name:         ADC_O_IIDX1
    Relative address:    0x1050
    Description:         This register provides the highest priority enabled interrupt index. 0x0 means no event pending. Interrupt 1 is the highest priority, 2 next highest, 4, 8, ... 2^31 is the least priority. That is, the least bit position that is set to 1 denotes the highest priority pending interrupt. The priority order is fixed. However, users can implement their own prioritization schemes using other registers that expose the full set of interrupts that have occurred.

                        On each read, only one interrupt is indicated. On a read, the current interrupt (highest priority) is automatically cleared by the hardware and the corresponding interrupt flag in the RIS and MIS are cleared as well. After a read from the CPU (not from the debug interface), the register must be updated with the next highest priority interrupt, if none are pending, then it must display 0x0.

    Default Value:       0x00000000

        Field:           STA
        From..to bits:   0...9
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Interrupt index status

        ENUMs:
            NOINTR:                      No bit is set means there is no pending interrupt request
            HIGHIFG:                     High threshold compare interrupt
            LOWIFG:                      Low threshold compare interrupt
            INIFG:                       Primary Sequence In range comparator interrupt
            MEMRESIFG0:                  MEMRES0 data loaded interrupt
*/
#define ADC_IIDX1_STA_W                                              10U
#define ADC_IIDX1_STA_M                                              0x000003FFU
#define ADC_IIDX1_STA_S                                              0U
#define ADC_IIDX1_STA_NOINTR                                         0x00000000U
#define ADC_IIDX1_STA_HIGHIFG                                        0x00000003U
#define ADC_IIDX1_STA_LOWIFG                                         0x00000004U
#define ADC_IIDX1_STA_INIFG                                          0x00000005U
#define ADC_IIDX1_STA_MEMRESIFG0                                     0x00000009U


/*-----------------------------------REGISTER------------------------------------
    Register name:       IMASK1
    Offset name:         ADC_O_IMASK1
    Relative address:    0x1058
    Description:         Interrupt mask. This register selects interrupt sources which are allowed to pass from [RIS0.*] to [MIS0.*] when the corresponding bit-fields are set to 1.
    Default Value:       0x00000000

        Field:           HIGHIFG
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     High threshold compare interrupt mask.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_IMASK1_HIGHIFG                                           0x00000004U
#define ADC_IMASK1_HIGHIFG_M                                         0x00000004U
#define ADC_IMASK1_HIGHIFG_S                                         2U
#define ADC_IMASK1_HIGHIFG_CLR                                       0x00000000U
#define ADC_IMASK1_HIGHIFG_SET                                       0x00000004U
/*

        Field:           LOWIFG
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Low threshold compare interrupt mask.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_IMASK1_LOWIFG                                            0x00000008U
#define ADC_IMASK1_LOWIFG_M                                          0x00000008U
#define ADC_IMASK1_LOWIFG_S                                          3U
#define ADC_IMASK1_LOWIFG_CLR                                        0x00000000U
#define ADC_IMASK1_LOWIFG_SET                                        0x00000008U
/*

        Field:           INIFG
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     In-range comparator interrupt mask.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_IMASK1_INIFG                                             0x00000010U
#define ADC_IMASK1_INIFG_M                                           0x00000010U
#define ADC_IMASK1_INIFG_S                                           4U
#define ADC_IMASK1_INIFG_CLR                                         0x00000000U
#define ADC_IMASK1_INIFG_SET                                         0x00000010U
/*

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES0 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK1_MEMRESIFG0                                        0x00000100U
#define ADC_IMASK1_MEMRESIFG0_M                                      0x00000100U
#define ADC_IMASK1_MEMRESIFG0_S                                      8U
#define ADC_IMASK1_MEMRESIFG0_CLR                                    0x00000000U
#define ADC_IMASK1_MEMRESIFG0_SET                                    0x00000100U


/*-----------------------------------REGISTER------------------------------------
    Register name:       RIS1
    Offset name:         ADC_O_RIS1
    Relative address:    0x1060
    Description:         Raw interrupt status. This register reflects the state of all pending interrupts, regardless of masking. This register allows the user to implement a poll scheme. A flag set in this register can be cleared by writing 1 to the corresponding [ICLR0.*] register bit.
    Default Value:       0x00000000

        Field:           HIGHIFG
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt flag for the MEMRESx result register being higher than the WCHIGHx threshold of the window comparator.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_RIS1_HIGHIFG                                             0x00000004U
#define ADC_RIS1_HIGHIFG_M                                           0x00000004U
#define ADC_RIS1_HIGHIFG_S                                           2U
#define ADC_RIS1_HIGHIFG_CLR                                         0x00000000U
#define ADC_RIS1_HIGHIFG_SET                                         0x00000004U
/*

        Field:           LOWIFG
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt flag for the MEMRESx result register being below than the WCLOWx threshold of the window comparator.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_RIS1_LOWIFG                                              0x00000008U
#define ADC_RIS1_LOWIFG_M                                            0x00000008U
#define ADC_RIS1_LOWIFG_S                                            3U
#define ADC_RIS1_LOWIFG_CLR                                          0x00000000U
#define ADC_RIS1_LOWIFG_SET                                          0x00000008U
/*

        Field:           INIFG
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for In-range comparator.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_RIS1_INIFG                                               0x00000010U
#define ADC_RIS1_INIFG_M                                             0x00000010U
#define ADC_RIS1_INIFG_S                                             4U
#define ADC_RIS1_INIFG_CLR                                           0x00000000U
#define ADC_RIS1_INIFG_SET                                           0x00000010U
/*

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES0.
                         This bit is set to 1 when MEMRES0 is loaded with a new
                         conversion result.
                         Reading MEMRES0 register will clear this bit, or when the
                         corresponding bit in ICLR1 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS1_MEMRESIFG0                                          0x00000100U
#define ADC_RIS1_MEMRESIFG0_M                                        0x00000100U
#define ADC_RIS1_MEMRESIFG0_S                                        8U
#define ADC_RIS1_MEMRESIFG0_CLR                                      0x00000000U
#define ADC_RIS1_MEMRESIFG0_SET                                      0x00000100U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MIS1
    Offset name:         ADC_O_MIS1
    Relative address:    0x1068
    Description:         Masked interrupt status. This register is simply a bitwise AND of the contents of [IMASK.*] and [RIS.*] registers. A flag set in this register can be cleared by writing 1 to the corresponding [ICLR.*] register bit.
    Default Value:       0x00000000

        Field:           HIGHIFG
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt flag for the MEMRESx result register being higher than the WCHIGHx threshold of the window comparator.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_MIS1_HIGHIFG                                             0x00000004U
#define ADC_MIS1_HIGHIFG_M                                           0x00000004U
#define ADC_MIS1_HIGHIFG_S                                           2U
#define ADC_MIS1_HIGHIFG_CLR                                         0x00000000U
#define ADC_MIS1_HIGHIFG_SET                                         0x00000004U
/*

        Field:           LOWIFG
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt flag for the MEMRESx result register being below than the WCLOWx threshold of the window comparator.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_MIS1_LOWIFG                                              0x00000008U
#define ADC_MIS1_LOWIFG_M                                            0x00000008U
#define ADC_MIS1_LOWIFG_S                                            3U
#define ADC_MIS1_LOWIFG_CLR                                          0x00000000U
#define ADC_MIS1_LOWIFG_SET                                          0x00000008U
/*

        Field:           INIFG
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Mask INIFG in MIS1 register.

        ENUMs:
            CLR:                         Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_MIS1_INIFG                                               0x00000010U
#define ADC_MIS1_INIFG_M                                             0x00000010U
#define ADC_MIS1_INIFG_S                                             4U
#define ADC_MIS1_INIFG_CLR                                           0x00000000U
#define ADC_MIS1_INIFG_SET                                           0x00000010U
/*

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES0.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS1_MEMRESIFG0                                          0x00000100U
#define ADC_MIS1_MEMRESIFG0_M                                        0x00000100U
#define ADC_MIS1_MEMRESIFG0_S                                        8U
#define ADC_MIS1_MEMRESIFG0_CLR                                      0x00000000U
#define ADC_MIS1_MEMRESIFG0_SET                                      0x00000100U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ISET1
    Offset name:         ADC_O_ISET1
    Relative address:    0x1070
    Description:         Interrupt set register. This register can used by software for diagnostics and safety checking purposes. Writing a 1 to a bit in this register will set the event and the corresponding [RIS.*] bit also gets set. If the corresponding [IMASK.*] bit is set, then the corresponding [MIS.*] register bit also gets set.

    Default Value:       0x00000000

        Field:           HIGHIFG
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set Interrupt for the MEMRESx result register being higher than the WCHIGHx threshold of the window comparator.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_ISET1_HIGHIFG                                            0x00000004U
#define ADC_ISET1_HIGHIFG_M                                          0x00000004U
#define ADC_ISET1_HIGHIFG_S                                          2U
#define ADC_ISET1_HIGHIFG_NO_EFFECT                                  0x00000000U
#define ADC_ISET1_HIGHIFG_SET                                        0x00000004U
/*

        Field:           LOWIFG
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt for MEMRESx result register being below than the WCLOWx threshold of the window comparator.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_ISET1_LOWIFG                                             0x00000008U
#define ADC_ISET1_LOWIFG_M                                           0x00000008U
#define ADC_ISET1_LOWIFG_S                                           3U
#define ADC_ISET1_LOWIFG_NO_EFFECT                                   0x00000000U
#define ADC_ISET1_LOWIFG_SET                                         0x00000008U
/*

        Field:           INIFG
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set INIFG interrupt register.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            SET:                         Interrupt is pending.
*/
#define ADC_ISET1_INIFG                                              0x00000010U
#define ADC_ISET1_INIFG_M                                            0x00000010U
#define ADC_ISET1_INIFG_S                                            4U
#define ADC_ISET1_INIFG_NO_EFFECT                                    0x00000000U
#define ADC_ISET1_INIFG_SET                                          0x00000010U
/*

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set Interrupt status for MEMRES0.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET1_MEMRESIFG0                                         0x00000100U
#define ADC_ISET1_MEMRESIFG0_M                                       0x00000100U
#define ADC_ISET1_MEMRESIFG0_S                                       8U
#define ADC_ISET1_MEMRESIFG0_NO_EFFECT                               0x00000000U
#define ADC_ISET1_MEMRESIFG0_SET                                     0x00000100U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ICLR1
    Offset name:         ADC_O_ICLR1
    Relative address:    0x1078
    Description:         Interrupt clear register. This register allows software to clear interrupts. Writing a 1 to a bit in this register will clear the event and the corresponding [RIS.*] bit also gets cleared. If the corresponding [IMASK.*] bit is set, then the corresponding [MIS.*] register bit also gets cleared.
    Default Value:       0x00000000

        Field:           HIGHIFG
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt flag for the MEMRESx result register being higher than the WCHIGHx threshold of the window comparator.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            CLR:                         Interrupt is pending.
*/
#define ADC_ICLR1_HIGHIFG                                            0x00000004U
#define ADC_ICLR1_HIGHIFG_M                                          0x00000004U
#define ADC_ICLR1_HIGHIFG_S                                          2U
#define ADC_ICLR1_HIGHIFG_NO_EFFECT                                  0x00000000U
#define ADC_ICLR1_HIGHIFG_CLR                                        0x00000004U
/*

        Field:           LOWIFG
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt flag for the MEMRESx result register being below than the WCLOWx threshold of the window comparator.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            CLR:                         Interrupt is pending.
*/
#define ADC_ICLR1_LOWIFG                                             0x00000008U
#define ADC_ICLR1_LOWIFG_M                                           0x00000008U
#define ADC_ICLR1_LOWIFG_S                                           3U
#define ADC_ICLR1_LOWIFG_NO_EFFECT                                   0x00000000U
#define ADC_ICLR1_LOWIFG_CLR                                         0x00000008U
/*

        Field:           INIFG
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear INIFG in MIS1 register.

        ENUMs:
            NO_EFFECT:                   Interrupt is not pending.
            CLR:                         Interrupt is pending.
*/
#define ADC_ICLR1_INIFG                                              0x00000010U
#define ADC_ICLR1_INIFG_M                                            0x00000010U
#define ADC_ICLR1_INIFG_S                                            4U
#define ADC_ICLR1_INIFG_NO_EFFECT                                    0x00000000U
#define ADC_ICLR1_INIFG_CLR                                          0x00000010U
/*

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES0.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR1_MEMRESIFG0                                         0x00000100U
#define ADC_ICLR1_MEMRESIFG0_M                                       0x00000100U
#define ADC_ICLR1_MEMRESIFG0_S                                       8U
#define ADC_ICLR1_MEMRESIFG0_NO_EFFECT                               0x00000000U
#define ADC_ICLR1_MEMRESIFG0_CLR                                     0x00000100U


/*-----------------------------------REGISTER------------------------------------
    Register name:       IIDX2
    Offset name:         ADC_O_IIDX2
    Relative address:    0x1080
    Description:         This register provides the highest priority enabled interrupt index. 0x0 means no event pending. Interrupt 1 is the highest priority, 2 next highest, 4, 8, ... 2^31 is the least priority. That is, the least bit position that is set to 1 denotes the highest priority pending interrupt. The priority order is fixed. However, users can implement their own prioritization schemes using other registers that expose the full set of interrupts that have occurred.

                        On each read, only one interrupt is indicated. On a read, the current interrupt (highest priority) is automatically cleared by the hardware and the corresponding interrupt flag in the RIS and MIS are cleared as well. After a read from the CPU (not from the debug interface), the register must be updated with the next highest priority interrupt, if none are pending, then it must display 0x0.

    Default Value:       0x00000000

        Field:           STA
        From..to bits:   0...9
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Interrupt index status

        ENUMs:
            NOINTR:                      No bit is set means there is no pending interrupt request
            MEMRESIFG0:                  MEMRES0 data loaded interrupt
            MEMRESIFG1:                  MEMRES1 data loaded interrupt
            MEMRESIFG2:                  MEMRES2 data loaded interrupt
            MEMRESIFG3:                  MEMRES3 data loaded interrupt
            MEMRESIFG4:
            MEMRESIFG5:                  MEMRES5 data loaded interrupt
            MEMRESIFG6:                  MEMRES6 data loaded interrupt
            MEMRESIFG7:                  MEMRES7 data loaded interrupt
            MEMRESIFG8:                  MEMRES8 data loaded interrupt
            MEMRESIFG9:                  MEMRES9 data loaded interrupt
            MEMRESIFG10:                 MEMRES10 data loaded interrupt
            MEMRESIFG11:                 MEMRES11 data loaded interrupt
            MEMRESIFG12:                 MEMRES12 data loaded interrupt
            MEMRESIFG13:                 MEMRES13 data loaded interrupt
            MEMRESIFG14:                 MEMRES14 data loaded interrupt
            MEMRESIFG15:                 MEMRES15 data loaded interrupt
*/
#define ADC_IIDX2_STA_W                                              10U
#define ADC_IIDX2_STA_M                                              0x000003FFU
#define ADC_IIDX2_STA_S                                              0U
#define ADC_IIDX2_STA_NOINTR                                         0x00000000U
#define ADC_IIDX2_STA_MEMRESIFG0                                     0x00000009U
#define ADC_IIDX2_STA_MEMRESIFG1                                     0x0000000AU
#define ADC_IIDX2_STA_MEMRESIFG2                                     0x0000000BU
#define ADC_IIDX2_STA_MEMRESIFG3                                     0x0000000CU
#define ADC_IIDX2_STA_MEMRESIFG4                                     0x0000000DU
#define ADC_IIDX2_STA_MEMRESIFG5                                     0x0000000EU
#define ADC_IIDX2_STA_MEMRESIFG6                                     0x0000000FU
#define ADC_IIDX2_STA_MEMRESIFG7                                     0x00000010U
#define ADC_IIDX2_STA_MEMRESIFG8                                     0x00000011U
#define ADC_IIDX2_STA_MEMRESIFG9                                     0x00000012U
#define ADC_IIDX2_STA_MEMRESIFG10                                    0x00000013U
#define ADC_IIDX2_STA_MEMRESIFG11                                    0x00000014U
#define ADC_IIDX2_STA_MEMRESIFG12                                    0x00000015U
#define ADC_IIDX2_STA_MEMRESIFG13                                    0x00000016U
#define ADC_IIDX2_STA_MEMRESIFG14                                    0x00000017U
#define ADC_IIDX2_STA_MEMRESIFG15                                    0x00000018U


/*-----------------------------------REGISTER------------------------------------
    Register name:       IMASK2
    Offset name:         ADC_O_IMASK2
    Relative address:    0x1088
    Description:         Interrupt mask. This register selects interrupt sources which are allowed to pass from [RIS0.*] to [MIS0.*] when the corresponding bit-fields are set to 1.
    Default Value:       0x00000000

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES0 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG0                                        0x00000100U
#define ADC_IMASK2_MEMRESIFG0_M                                      0x00000100U
#define ADC_IMASK2_MEMRESIFG0_S                                      8U
#define ADC_IMASK2_MEMRESIFG0_CLR                                    0x00000000U
#define ADC_IMASK2_MEMRESIFG0_SET                                    0x00000100U
/*

        Field:           MEMRESIFG1
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES1 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG1                                        0x00000200U
#define ADC_IMASK2_MEMRESIFG1_M                                      0x00000200U
#define ADC_IMASK2_MEMRESIFG1_S                                      9U
#define ADC_IMASK2_MEMRESIFG1_CLR                                    0x00000000U
#define ADC_IMASK2_MEMRESIFG1_SET                                    0x00000200U
/*

        Field:           MEMRESIFG2
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES2 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG2                                        0x00000400U
#define ADC_IMASK2_MEMRESIFG2_M                                      0x00000400U
#define ADC_IMASK2_MEMRESIFG2_S                                      10U
#define ADC_IMASK2_MEMRESIFG2_CLR                                    0x00000000U
#define ADC_IMASK2_MEMRESIFG2_SET                                    0x00000400U
/*

        Field:           MEMRESIFG3
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES3 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG3                                        0x00000800U
#define ADC_IMASK2_MEMRESIFG3_M                                      0x00000800U
#define ADC_IMASK2_MEMRESIFG3_S                                      11U
#define ADC_IMASK2_MEMRESIFG3_CLR                                    0x00000000U
#define ADC_IMASK2_MEMRESIFG3_SET                                    0x00000800U
/*

        Field:           MEMRESIFG4
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES4 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG4                                        0x00001000U
#define ADC_IMASK2_MEMRESIFG4_M                                      0x00001000U
#define ADC_IMASK2_MEMRESIFG4_S                                      12U
#define ADC_IMASK2_MEMRESIFG4_CLR                                    0x00000000U
#define ADC_IMASK2_MEMRESIFG4_SET                                    0x00001000U
/*

        Field:           MEMRESIFG5
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES5 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG5                                        0x00002000U
#define ADC_IMASK2_MEMRESIFG5_M                                      0x00002000U
#define ADC_IMASK2_MEMRESIFG5_S                                      13U
#define ADC_IMASK2_MEMRESIFG5_CLR                                    0x00000000U
#define ADC_IMASK2_MEMRESIFG5_SET                                    0x00002000U
/*

        Field:           MEMRESIFG6
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES6 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG6                                        0x00004000U
#define ADC_IMASK2_MEMRESIFG6_M                                      0x00004000U
#define ADC_IMASK2_MEMRESIFG6_S                                      14U
#define ADC_IMASK2_MEMRESIFG6_CLR                                    0x00000000U
#define ADC_IMASK2_MEMRESIFG6_SET                                    0x00004000U
/*

        Field:           MEMRESIFG7
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES7 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG7                                        0x00008000U
#define ADC_IMASK2_MEMRESIFG7_M                                      0x00008000U
#define ADC_IMASK2_MEMRESIFG7_S                                      15U
#define ADC_IMASK2_MEMRESIFG7_CLR                                    0x00000000U
#define ADC_IMASK2_MEMRESIFG7_SET                                    0x00008000U
/*

        Field:           MEMRESIFG8
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES8 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG8                                        0x00010000U
#define ADC_IMASK2_MEMRESIFG8_M                                      0x00010000U
#define ADC_IMASK2_MEMRESIFG8_S                                      16U
#define ADC_IMASK2_MEMRESIFG8_CLR                                    0x00000000U
#define ADC_IMASK2_MEMRESIFG8_SET                                    0x00010000U
/*

        Field:           MEMRESIFG9
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES9 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG9                                        0x00020000U
#define ADC_IMASK2_MEMRESIFG9_M                                      0x00020000U
#define ADC_IMASK2_MEMRESIFG9_S                                      17U
#define ADC_IMASK2_MEMRESIFG9_CLR                                    0x00000000U
#define ADC_IMASK2_MEMRESIFG9_SET                                    0x00020000U
/*

        Field:           MEMRESIFG10
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES10 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG10                                       0x00040000U
#define ADC_IMASK2_MEMRESIFG10_M                                     0x00040000U
#define ADC_IMASK2_MEMRESIFG10_S                                     18U
#define ADC_IMASK2_MEMRESIFG10_CLR                                   0x00000000U
#define ADC_IMASK2_MEMRESIFG10_SET                                   0x00040000U
/*

        Field:           MEMRESIFG11
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES11 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG11                                       0x00080000U
#define ADC_IMASK2_MEMRESIFG11_M                                     0x00080000U
#define ADC_IMASK2_MEMRESIFG11_S                                     19U
#define ADC_IMASK2_MEMRESIFG11_CLR                                   0x00000000U
#define ADC_IMASK2_MEMRESIFG11_SET                                   0x00080000U
/*

        Field:           MEMRESIFG12
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES12 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG12                                       0x00100000U
#define ADC_IMASK2_MEMRESIFG12_M                                     0x00100000U
#define ADC_IMASK2_MEMRESIFG12_S                                     20U
#define ADC_IMASK2_MEMRESIFG12_CLR                                   0x00000000U
#define ADC_IMASK2_MEMRESIFG12_SET                                   0x00100000U
/*

        Field:           MEMRESIFG13
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES13 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG13                                       0x00200000U
#define ADC_IMASK2_MEMRESIFG13_M                                     0x00200000U
#define ADC_IMASK2_MEMRESIFG13_S                                     21U
#define ADC_IMASK2_MEMRESIFG13_CLR                                   0x00000000U
#define ADC_IMASK2_MEMRESIFG13_SET                                   0x00200000U
/*

        Field:           MEMRESIFG14
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES14 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG14                                       0x00400000U
#define ADC_IMASK2_MEMRESIFG14_M                                     0x00400000U
#define ADC_IMASK2_MEMRESIFG14_S                                     22U
#define ADC_IMASK2_MEMRESIFG14_CLR                                   0x00000000U
#define ADC_IMASK2_MEMRESIFG14_SET                                   0x00400000U
/*

        Field:           MEMRESIFG15
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     read-write
        Description:     MEMRES15 conversion result interrupt mask.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_IMASK2_MEMRESIFG15                                       0x00800000U
#define ADC_IMASK2_MEMRESIFG15_M                                     0x00800000U
#define ADC_IMASK2_MEMRESIFG15_S                                     23U
#define ADC_IMASK2_MEMRESIFG15_CLR                                   0x00000000U
#define ADC_IMASK2_MEMRESIFG15_SET                                   0x00800000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       RIS2
    Offset name:         ADC_O_RIS2
    Relative address:    0x1090
    Description:         Raw interrupt status. This register reflects the state of all pending interrupts, regardless of masking. This register allows the user to implement a poll scheme. A flag set in this register can be cleared by writing 1 to the corresponding [ICLR0.*] register bit.
    Default Value:       0x00000000

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES0.
                         This bit is set to 1 when MEMRES0 is loaded with a new
                         conversion result.
                         Reading MEMRES0 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG0                                          0x00000100U
#define ADC_RIS2_MEMRESIFG0_M                                        0x00000100U
#define ADC_RIS2_MEMRESIFG0_S                                        8U
#define ADC_RIS2_MEMRESIFG0_CLR                                      0x00000000U
#define ADC_RIS2_MEMRESIFG0_SET                                      0x00000100U
/*

        Field:           MEMRESIFG1
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES1.
                         This bit is set to 1 when MEMRES1 is loaded with a new
                         conversion result.
                         Reading MEMRES1 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG1                                          0x00000200U
#define ADC_RIS2_MEMRESIFG1_M                                        0x00000200U
#define ADC_RIS2_MEMRESIFG1_S                                        9U
#define ADC_RIS2_MEMRESIFG1_CLR                                      0x00000000U
#define ADC_RIS2_MEMRESIFG1_SET                                      0x00000200U
/*

        Field:           MEMRESIFG2
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES2.
                         This bit is set to 1 when MEMRES2 is loaded with a new
                         conversion result.
                         Reading MEMRES2 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1


        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG2                                          0x00000400U
#define ADC_RIS2_MEMRESIFG2_M                                        0x00000400U
#define ADC_RIS2_MEMRESIFG2_S                                        10U
#define ADC_RIS2_MEMRESIFG2_CLR                                      0x00000000U
#define ADC_RIS2_MEMRESIFG2_SET                                      0x00000400U
/*

        Field:           MEMRESIFG3
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES3.
                         This bit is set to 1 when MEMRES3 is loaded with a new
                         conversion result.
                         Reading MEMRES3 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG3                                          0x00000800U
#define ADC_RIS2_MEMRESIFG3_M                                        0x00000800U
#define ADC_RIS2_MEMRESIFG3_S                                        11U
#define ADC_RIS2_MEMRESIFG3_CLR                                      0x00000000U
#define ADC_RIS2_MEMRESIFG3_SET                                      0x00000800U
/*

        Field:           MEMRESIFG4
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES4.
                         This bit is set to 1 when MEMRES4 is loaded with a new
                         conversion result.
                         Reading MEMRES4 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG4                                          0x00001000U
#define ADC_RIS2_MEMRESIFG4_M                                        0x00001000U
#define ADC_RIS2_MEMRESIFG4_S                                        12U
#define ADC_RIS2_MEMRESIFG4_CLR                                      0x00000000U
#define ADC_RIS2_MEMRESIFG4_SET                                      0x00001000U
/*

        Field:           MEMRESIFG5
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES5.
                         This bit is set to 1 when MEMRES5 is loaded with a new
                         conversion result.
                         Reading MEMRES5 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG5                                          0x00002000U
#define ADC_RIS2_MEMRESIFG5_M                                        0x00002000U
#define ADC_RIS2_MEMRESIFG5_S                                        13U
#define ADC_RIS2_MEMRESIFG5_CLR                                      0x00000000U
#define ADC_RIS2_MEMRESIFG5_SET                                      0x00002000U
/*

        Field:           MEMRESIFG6
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES6.
                         This bit is set to 1 when MEMRES6 is loaded with a new
                         conversion result.
                         Reading MEMRES6 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG6                                          0x00004000U
#define ADC_RIS2_MEMRESIFG6_M                                        0x00004000U
#define ADC_RIS2_MEMRESIFG6_S                                        14U
#define ADC_RIS2_MEMRESIFG6_CLR                                      0x00000000U
#define ADC_RIS2_MEMRESIFG6_SET                                      0x00004000U
/*

        Field:           MEMRESIFG7
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES7.
                         This bit is set to 1 when MEMRES7 is loaded with a new
                         conversion result.
                         Reading MEMRES7 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG7                                          0x00008000U
#define ADC_RIS2_MEMRESIFG7_M                                        0x00008000U
#define ADC_RIS2_MEMRESIFG7_S                                        15U
#define ADC_RIS2_MEMRESIFG7_CLR                                      0x00000000U
#define ADC_RIS2_MEMRESIFG7_SET                                      0x00008000U
/*

        Field:           MEMRESIFG8
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES8.
                         This bit is set to 1 when MEMRES8 is loaded with a new
                         conversion result.
                         Reading MEMRES8 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG8                                          0x00010000U
#define ADC_RIS2_MEMRESIFG8_M                                        0x00010000U
#define ADC_RIS2_MEMRESIFG8_S                                        16U
#define ADC_RIS2_MEMRESIFG8_CLR                                      0x00000000U
#define ADC_RIS2_MEMRESIFG8_SET                                      0x00010000U
/*

        Field:           MEMRESIFG9
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES9.
                         This bit is set to 1 when MEMRES9 is loaded with a new
                         conversion result.
                         Reading MEMRES9 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG9                                          0x00020000U
#define ADC_RIS2_MEMRESIFG9_M                                        0x00020000U
#define ADC_RIS2_MEMRESIFG9_S                                        17U
#define ADC_RIS2_MEMRESIFG9_CLR                                      0x00000000U
#define ADC_RIS2_MEMRESIFG9_SET                                      0x00020000U
/*

        Field:           MEMRESIFG10
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES10.
                         This bit is set to 1 when MEMRES10 is loaded with a new
                         conversion result.
                         Reading MEMRES10 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG10                                         0x00040000U
#define ADC_RIS2_MEMRESIFG10_M                                       0x00040000U
#define ADC_RIS2_MEMRESIFG10_S                                       18U
#define ADC_RIS2_MEMRESIFG10_CLR                                     0x00000000U
#define ADC_RIS2_MEMRESIFG10_SET                                     0x00040000U
/*

        Field:           MEMRESIFG11
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES11.
                         This bit is set to 1 when MEMRES11 is loaded with a new
                         conversion result.
                         Reading MEMRES11 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG11                                         0x00080000U
#define ADC_RIS2_MEMRESIFG11_M                                       0x00080000U
#define ADC_RIS2_MEMRESIFG11_S                                       19U
#define ADC_RIS2_MEMRESIFG11_CLR                                     0x00000000U
#define ADC_RIS2_MEMRESIFG11_SET                                     0x00080000U
/*

        Field:           MEMRESIFG12
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES12.
                         This bit is set to 1 when MEMRES12 is loaded with a new
                         conversion result.
                         Reading MEMRES12 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG12                                         0x00100000U
#define ADC_RIS2_MEMRESIFG12_M                                       0x00100000U
#define ADC_RIS2_MEMRESIFG12_S                                       20U
#define ADC_RIS2_MEMRESIFG12_CLR                                     0x00000000U
#define ADC_RIS2_MEMRESIFG12_SET                                     0x00100000U
/*

        Field:           MEMRESIFG13
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES13.
                         This bit is set to 1 when MEMRES13 is loaded with a new
                         conversion result.
                         Reading MEMRES13 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG13                                         0x00200000U
#define ADC_RIS2_MEMRESIFG13_M                                       0x00200000U
#define ADC_RIS2_MEMRESIFG13_S                                       21U
#define ADC_RIS2_MEMRESIFG13_CLR                                     0x00000000U
#define ADC_RIS2_MEMRESIFG13_SET                                     0x00200000U
/*

        Field:           MEMRESIFG14
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES14.
                         This bit is set to 1 when MEMRES14 is loaded with a new
                         conversion result.
                         Reading MEMRES14 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG14                                         0x00400000U
#define ADC_RIS2_MEMRESIFG14_M                                       0x00400000U
#define ADC_RIS2_MEMRESIFG14_S                                       22U
#define ADC_RIS2_MEMRESIFG14_CLR                                     0x00000000U
#define ADC_RIS2_MEMRESIFG14_SET                                     0x00400000U
/*

        Field:           MEMRESIFG15
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Raw interrupt status for MEMRES15.
                         This bit is set to 1 when MEMRES15 is loaded with a new
                         conversion result.
                         Reading MEMRES15 register will clear this bit, or when the
                         corresponding bit in ICLR2 is set to 1

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_RIS2_MEMRESIFG15                                         0x00800000U
#define ADC_RIS2_MEMRESIFG15_M                                       0x00800000U
#define ADC_RIS2_MEMRESIFG15_S                                       23U
#define ADC_RIS2_MEMRESIFG15_CLR                                     0x00000000U
#define ADC_RIS2_MEMRESIFG15_SET                                     0x00800000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MIS2
    Offset name:         ADC_O_MIS2
    Relative address:    0x1098
    Description:         Extension of Masked interrupt status. This register is simply a bitwise AND of the contents of [IMASK.*] and [RIS.*] registers. A flag set in this register can be cleared by writing 1 to the corresponding [ICLR.*] register bit.
    Default Value:       0x00000000

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES0.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG0                                          0x00000100U
#define ADC_MIS2_MEMRESIFG0_M                                        0x00000100U
#define ADC_MIS2_MEMRESIFG0_S                                        8U
#define ADC_MIS2_MEMRESIFG0_CLR                                      0x00000000U
#define ADC_MIS2_MEMRESIFG0_SET                                      0x00000100U
/*

        Field:           MEMRESIFG1
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES1.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG1                                          0x00000200U
#define ADC_MIS2_MEMRESIFG1_M                                        0x00000200U
#define ADC_MIS2_MEMRESIFG1_S                                        9U
#define ADC_MIS2_MEMRESIFG1_CLR                                      0x00000000U
#define ADC_MIS2_MEMRESIFG1_SET                                      0x00000200U
/*

        Field:           MEMRESIFG2
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES2.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG2                                          0x00000400U
#define ADC_MIS2_MEMRESIFG2_M                                        0x00000400U
#define ADC_MIS2_MEMRESIFG2_S                                        10U
#define ADC_MIS2_MEMRESIFG2_CLR                                      0x00000000U
#define ADC_MIS2_MEMRESIFG2_SET                                      0x00000400U
/*

        Field:           MEMRESIFG3
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES3.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG3                                          0x00000800U
#define ADC_MIS2_MEMRESIFG3_M                                        0x00000800U
#define ADC_MIS2_MEMRESIFG3_S                                        11U
#define ADC_MIS2_MEMRESIFG3_CLR                                      0x00000000U
#define ADC_MIS2_MEMRESIFG3_SET                                      0x00000800U
/*

        Field:           MEMRESIFG4
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES4.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG4                                          0x00001000U
#define ADC_MIS2_MEMRESIFG4_M                                        0x00001000U
#define ADC_MIS2_MEMRESIFG4_S                                        12U
#define ADC_MIS2_MEMRESIFG4_CLR                                      0x00000000U
#define ADC_MIS2_MEMRESIFG4_SET                                      0x00001000U
/*

        Field:           MEMRESIFG5
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES5.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG5                                          0x00002000U
#define ADC_MIS2_MEMRESIFG5_M                                        0x00002000U
#define ADC_MIS2_MEMRESIFG5_S                                        13U
#define ADC_MIS2_MEMRESIFG5_CLR                                      0x00000000U
#define ADC_MIS2_MEMRESIFG5_SET                                      0x00002000U
/*

        Field:           MEMRESIFG6
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES6.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG6                                          0x00004000U
#define ADC_MIS2_MEMRESIFG6_M                                        0x00004000U
#define ADC_MIS2_MEMRESIFG6_S                                        14U
#define ADC_MIS2_MEMRESIFG6_CLR                                      0x00000000U
#define ADC_MIS2_MEMRESIFG6_SET                                      0x00004000U
/*

        Field:           MEMRESIFG7
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES7.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG7                                          0x00008000U
#define ADC_MIS2_MEMRESIFG7_M                                        0x00008000U
#define ADC_MIS2_MEMRESIFG7_S                                        15U
#define ADC_MIS2_MEMRESIFG7_CLR                                      0x00000000U
#define ADC_MIS2_MEMRESIFG7_SET                                      0x00008000U
/*

        Field:           MEMRESIFG8
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES8.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG8                                          0x00010000U
#define ADC_MIS2_MEMRESIFG8_M                                        0x00010000U
#define ADC_MIS2_MEMRESIFG8_S                                        16U
#define ADC_MIS2_MEMRESIFG8_CLR                                      0x00000000U
#define ADC_MIS2_MEMRESIFG8_SET                                      0x00010000U
/*

        Field:           MEMRESIFG9
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES9.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG9                                          0x00020000U
#define ADC_MIS2_MEMRESIFG9_M                                        0x00020000U
#define ADC_MIS2_MEMRESIFG9_S                                        17U
#define ADC_MIS2_MEMRESIFG9_CLR                                      0x00000000U
#define ADC_MIS2_MEMRESIFG9_SET                                      0x00020000U
/*

        Field:           MEMRESIFG10
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES10.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG10                                         0x00040000U
#define ADC_MIS2_MEMRESIFG10_M                                       0x00040000U
#define ADC_MIS2_MEMRESIFG10_S                                       18U
#define ADC_MIS2_MEMRESIFG10_CLR                                     0x00000000U
#define ADC_MIS2_MEMRESIFG10_SET                                     0x00040000U
/*

        Field:           MEMRESIFG11
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES11.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG11                                         0x00080000U
#define ADC_MIS2_MEMRESIFG11_M                                       0x00080000U
#define ADC_MIS2_MEMRESIFG11_S                                       19U
#define ADC_MIS2_MEMRESIFG11_CLR                                     0x00000000U
#define ADC_MIS2_MEMRESIFG11_SET                                     0x00080000U
/*

        Field:           MEMRESIFG12
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES12.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG12                                         0x00100000U
#define ADC_MIS2_MEMRESIFG12_M                                       0x00100000U
#define ADC_MIS2_MEMRESIFG12_S                                       20U
#define ADC_MIS2_MEMRESIFG12_CLR                                     0x00000000U
#define ADC_MIS2_MEMRESIFG12_SET                                     0x00100000U
/*

        Field:           MEMRESIFG13
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES13.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG13                                         0x00200000U
#define ADC_MIS2_MEMRESIFG13_M                                       0x00200000U
#define ADC_MIS2_MEMRESIFG13_S                                       21U
#define ADC_MIS2_MEMRESIFG13_CLR                                     0x00000000U
#define ADC_MIS2_MEMRESIFG13_SET                                     0x00200000U
/*

        Field:           MEMRESIFG14
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES14.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG14                                         0x00400000U
#define ADC_MIS2_MEMRESIFG14_M                                       0x00400000U
#define ADC_MIS2_MEMRESIFG14_S                                       22U
#define ADC_MIS2_MEMRESIFG14_CLR                                     0x00000000U
#define ADC_MIS2_MEMRESIFG14_SET                                     0x00400000U
/*

        Field:           MEMRESIFG15
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Masked interrupt status for MEMRES15.

        ENUMs:
            CLR:                         No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_MIS2_MEMRESIFG15                                         0x00800000U
#define ADC_MIS2_MEMRESIFG15_M                                       0x00800000U
#define ADC_MIS2_MEMRESIFG15_S                                       23U
#define ADC_MIS2_MEMRESIFG15_CLR                                     0x00000000U
#define ADC_MIS2_MEMRESIFG15_SET                                     0x00800000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ISET2
    Offset name:         ADC_O_ISET2
    Relative address:    0x10A0
    Description:         Interrupt set register. This register can used by software for diagnostics and safety checking purposes. Writing a 1 to a bit in this register will set the event and the corresponding [RIS.*] bit also gets set. If the corresponding [IMASK.*] bit is set, then the corresponding [MIS.*] register bit also gets set.
    Default Value:       0x00000000

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set Interrupt status for MEMRES0.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG0                                         0x00000100U
#define ADC_ISET2_MEMRESIFG0_M                                       0x00000100U
#define ADC_ISET2_MEMRESIFG0_S                                       8U
#define ADC_ISET2_MEMRESIFG0_NO_EFFECT                               0x00000000U
#define ADC_ISET2_MEMRESIFG0_SET                                     0x00000100U
/*

        Field:           MEMRESIFG1
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES1.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG1                                         0x00000200U
#define ADC_ISET2_MEMRESIFG1_M                                       0x00000200U
#define ADC_ISET2_MEMRESIFG1_S                                       9U
#define ADC_ISET2_MEMRESIFG1_NO_EFFECT                               0x00000000U
#define ADC_ISET2_MEMRESIFG1_SET                                     0x00000200U
/*

        Field:           MEMRESIFG2
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES2.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG2                                         0x00000400U
#define ADC_ISET2_MEMRESIFG2_M                                       0x00000400U
#define ADC_ISET2_MEMRESIFG2_S                                       10U
#define ADC_ISET2_MEMRESIFG2_NO_EFFECT                               0x00000000U
#define ADC_ISET2_MEMRESIFG2_SET                                     0x00000400U
/*

        Field:           MEMRESIFG3
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES3.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG3                                         0x00000800U
#define ADC_ISET2_MEMRESIFG3_M                                       0x00000800U
#define ADC_ISET2_MEMRESIFG3_S                                       11U
#define ADC_ISET2_MEMRESIFG3_NO_EFFECT                               0x00000000U
#define ADC_ISET2_MEMRESIFG3_SET                                     0x00000800U
/*

        Field:           MEMRESIFG4
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES4.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG4                                         0x00001000U
#define ADC_ISET2_MEMRESIFG4_M                                       0x00001000U
#define ADC_ISET2_MEMRESIFG4_S                                       12U
#define ADC_ISET2_MEMRESIFG4_NO_EFFECT                               0x00000000U
#define ADC_ISET2_MEMRESIFG4_SET                                     0x00001000U
/*

        Field:           MEMRESIFG5
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES5.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG5                                         0x00002000U
#define ADC_ISET2_MEMRESIFG5_M                                       0x00002000U
#define ADC_ISET2_MEMRESIFG5_S                                       13U
#define ADC_ISET2_MEMRESIFG5_NO_EFFECT                               0x00000000U
#define ADC_ISET2_MEMRESIFG5_SET                                     0x00002000U
/*

        Field:           MEMRESIFG6
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES6.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG6                                         0x00004000U
#define ADC_ISET2_MEMRESIFG6_M                                       0x00004000U
#define ADC_ISET2_MEMRESIFG6_S                                       14U
#define ADC_ISET2_MEMRESIFG6_NO_EFFECT                               0x00000000U
#define ADC_ISET2_MEMRESIFG6_SET                                     0x00004000U
/*

        Field:           MEMRESIFG7
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES7.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG7                                         0x00008000U
#define ADC_ISET2_MEMRESIFG7_M                                       0x00008000U
#define ADC_ISET2_MEMRESIFG7_S                                       15U
#define ADC_ISET2_MEMRESIFG7_NO_EFFECT                               0x00000000U
#define ADC_ISET2_MEMRESIFG7_SET                                     0x00008000U
/*

        Field:           MEMRESIFG8
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES8.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG8                                         0x00010000U
#define ADC_ISET2_MEMRESIFG8_M                                       0x00010000U
#define ADC_ISET2_MEMRESIFG8_S                                       16U
#define ADC_ISET2_MEMRESIFG8_NO_EFFECT                               0x00000000U
#define ADC_ISET2_MEMRESIFG8_SET                                     0x00010000U
/*

        Field:           MEMRESIFG9
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES9.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG9                                         0x00020000U
#define ADC_ISET2_MEMRESIFG9_M                                       0x00020000U
#define ADC_ISET2_MEMRESIFG9_S                                       17U
#define ADC_ISET2_MEMRESIFG9_NO_EFFECT                               0x00000000U
#define ADC_ISET2_MEMRESIFG9_SET                                     0x00020000U
/*

        Field:           MEMRESIFG10
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES10.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG10                                        0x00040000U
#define ADC_ISET2_MEMRESIFG10_M                                      0x00040000U
#define ADC_ISET2_MEMRESIFG10_S                                      18U
#define ADC_ISET2_MEMRESIFG10_NO_EFFECT                              0x00000000U
#define ADC_ISET2_MEMRESIFG10_SET                                    0x00040000U
/*

        Field:           MEMRESIFG11
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES11.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG11                                        0x00080000U
#define ADC_ISET2_MEMRESIFG11_M                                      0x00080000U
#define ADC_ISET2_MEMRESIFG11_S                                      19U
#define ADC_ISET2_MEMRESIFG11_NO_EFFECT                              0x00000000U
#define ADC_ISET2_MEMRESIFG11_SET                                    0x00080000U
/*

        Field:           MEMRESIFG12
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES12.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG12                                        0x00100000U
#define ADC_ISET2_MEMRESIFG12_M                                      0x00100000U
#define ADC_ISET2_MEMRESIFG12_S                                      20U
#define ADC_ISET2_MEMRESIFG12_NO_EFFECT                              0x00000000U
#define ADC_ISET2_MEMRESIFG12_SET                                    0x00100000U
/*

        Field:           MEMRESIFG13
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES13.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG13                                        0x00200000U
#define ADC_ISET2_MEMRESIFG13_M                                      0x00200000U
#define ADC_ISET2_MEMRESIFG13_S                                      21U
#define ADC_ISET2_MEMRESIFG13_NO_EFFECT                              0x00000000U
#define ADC_ISET2_MEMRESIFG13_SET                                    0x00200000U
/*

        Field:           MEMRESIFG14
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES14.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG14                                        0x00400000U
#define ADC_ISET2_MEMRESIFG14_M                                      0x00400000U
#define ADC_ISET2_MEMRESIFG14_S                                      22U
#define ADC_ISET2_MEMRESIFG14_NO_EFFECT                              0x00000000U
#define ADC_ISET2_MEMRESIFG14_SET                                    0x00400000U
/*

        Field:           MEMRESIFG15
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Set interrupt status for MEMRES15.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            SET:                         A new data is ready to be read.
*/
#define ADC_ISET2_MEMRESIFG15                                        0x00800000U
#define ADC_ISET2_MEMRESIFG15_M                                      0x00800000U
#define ADC_ISET2_MEMRESIFG15_S                                      23U
#define ADC_ISET2_MEMRESIFG15_NO_EFFECT                              0x00000000U
#define ADC_ISET2_MEMRESIFG15_SET                                    0x00800000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ICLR2
    Offset name:         ADC_O_ICLR2
    Relative address:    0x10A8
    Description:         Interrupt clear register. This register allows software to clear interrupts. Writing a 1 to a bit in this register will clear the event and the corresponding [RIS.*] bit also gets cleared. If the corresponding [IMASK.*] bit is set, then the corresponding [MIS.*] register bit also gets cleared.
    Default Value:       0x00000000

        Field:           MEMRESIFG0
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES0.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG0                                         0x00000100U
#define ADC_ICLR2_MEMRESIFG0_M                                       0x00000100U
#define ADC_ICLR2_MEMRESIFG0_S                                       8U
#define ADC_ICLR2_MEMRESIFG0_NO_EFFECT                               0x00000000U
#define ADC_ICLR2_MEMRESIFG0_CLR                                     0x00000100U
/*

        Field:           MEMRESIFG1
        From..to bits:   9...9
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES1.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG1                                         0x00000200U
#define ADC_ICLR2_MEMRESIFG1_M                                       0x00000200U
#define ADC_ICLR2_MEMRESIFG1_S                                       9U
#define ADC_ICLR2_MEMRESIFG1_NO_EFFECT                               0x00000000U
#define ADC_ICLR2_MEMRESIFG1_CLR                                     0x00000200U
/*

        Field:           MEMRESIFG2
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES2.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG2                                         0x00000400U
#define ADC_ICLR2_MEMRESIFG2_M                                       0x00000400U
#define ADC_ICLR2_MEMRESIFG2_S                                       10U
#define ADC_ICLR2_MEMRESIFG2_NO_EFFECT                               0x00000000U
#define ADC_ICLR2_MEMRESIFG2_CLR                                     0x00000400U
/*

        Field:           MEMRESIFG3
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES3.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG3                                         0x00000800U
#define ADC_ICLR2_MEMRESIFG3_M                                       0x00000800U
#define ADC_ICLR2_MEMRESIFG3_S                                       11U
#define ADC_ICLR2_MEMRESIFG3_NO_EFFECT                               0x00000000U
#define ADC_ICLR2_MEMRESIFG3_CLR                                     0x00000800U
/*

        Field:           MEMRESIFG4
        From..to bits:   12...12
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES4.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG4                                         0x00001000U
#define ADC_ICLR2_MEMRESIFG4_M                                       0x00001000U
#define ADC_ICLR2_MEMRESIFG4_S                                       12U
#define ADC_ICLR2_MEMRESIFG4_NO_EFFECT                               0x00000000U
#define ADC_ICLR2_MEMRESIFG4_CLR                                     0x00001000U
/*

        Field:           MEMRESIFG5
        From..to bits:   13...13
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES5.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG5                                         0x00002000U
#define ADC_ICLR2_MEMRESIFG5_M                                       0x00002000U
#define ADC_ICLR2_MEMRESIFG5_S                                       13U
#define ADC_ICLR2_MEMRESIFG5_NO_EFFECT                               0x00000000U
#define ADC_ICLR2_MEMRESIFG5_CLR                                     0x00002000U
/*

        Field:           MEMRESIFG6
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES6.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG6                                         0x00004000U
#define ADC_ICLR2_MEMRESIFG6_M                                       0x00004000U
#define ADC_ICLR2_MEMRESIFG6_S                                       14U
#define ADC_ICLR2_MEMRESIFG6_NO_EFFECT                               0x00000000U
#define ADC_ICLR2_MEMRESIFG6_CLR                                     0x00004000U
/*

        Field:           MEMRESIFG7
        From..to bits:   15...15
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES7.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG7                                         0x00008000U
#define ADC_ICLR2_MEMRESIFG7_M                                       0x00008000U
#define ADC_ICLR2_MEMRESIFG7_S                                       15U
#define ADC_ICLR2_MEMRESIFG7_NO_EFFECT                               0x00000000U
#define ADC_ICLR2_MEMRESIFG7_CLR                                     0x00008000U
/*

        Field:           MEMRESIFG8
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES8.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG8                                         0x00010000U
#define ADC_ICLR2_MEMRESIFG8_M                                       0x00010000U
#define ADC_ICLR2_MEMRESIFG8_S                                       16U
#define ADC_ICLR2_MEMRESIFG8_NO_EFFECT                               0x00000000U
#define ADC_ICLR2_MEMRESIFG8_CLR                                     0x00010000U
/*

        Field:           MEMRESIFG9
        From..to bits:   17...17
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES9.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG9                                         0x00020000U
#define ADC_ICLR2_MEMRESIFG9_M                                       0x00020000U
#define ADC_ICLR2_MEMRESIFG9_S                                       17U
#define ADC_ICLR2_MEMRESIFG9_NO_EFFECT                               0x00000000U
#define ADC_ICLR2_MEMRESIFG9_CLR                                     0x00020000U
/*

        Field:           MEMRESIFG10
        From..to bits:   18...18
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES10.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG10                                        0x00040000U
#define ADC_ICLR2_MEMRESIFG10_M                                      0x00040000U
#define ADC_ICLR2_MEMRESIFG10_S                                      18U
#define ADC_ICLR2_MEMRESIFG10_NO_EFFECT                              0x00000000U
#define ADC_ICLR2_MEMRESIFG10_CLR                                    0x00040000U
/*

        Field:           MEMRESIFG11
        From..to bits:   19...19
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES11.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG11                                        0x00080000U
#define ADC_ICLR2_MEMRESIFG11_M                                      0x00080000U
#define ADC_ICLR2_MEMRESIFG11_S                                      19U
#define ADC_ICLR2_MEMRESIFG11_NO_EFFECT                              0x00000000U
#define ADC_ICLR2_MEMRESIFG11_CLR                                    0x00080000U
/*

        Field:           MEMRESIFG12
        From..to bits:   20...20
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES12.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG12                                        0x00100000U
#define ADC_ICLR2_MEMRESIFG12_M                                      0x00100000U
#define ADC_ICLR2_MEMRESIFG12_S                                      20U
#define ADC_ICLR2_MEMRESIFG12_NO_EFFECT                              0x00000000U
#define ADC_ICLR2_MEMRESIFG12_CLR                                    0x00100000U
/*

        Field:           MEMRESIFG13
        From..to bits:   21...21
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES13.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG13                                        0x00200000U
#define ADC_ICLR2_MEMRESIFG13_M                                      0x00200000U
#define ADC_ICLR2_MEMRESIFG13_S                                      21U
#define ADC_ICLR2_MEMRESIFG13_NO_EFFECT                              0x00000000U
#define ADC_ICLR2_MEMRESIFG13_CLR                                    0x00200000U
/*

        Field:           MEMRESIFG14
        From..to bits:   22...22
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES14.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG14                                        0x00400000U
#define ADC_ICLR2_MEMRESIFG14_M                                      0x00400000U
#define ADC_ICLR2_MEMRESIFG14_S                                      22U
#define ADC_ICLR2_MEMRESIFG14_NO_EFFECT                              0x00000000U
#define ADC_ICLR2_MEMRESIFG14_CLR                                    0x00400000U
/*

        Field:           MEMRESIFG15
        From..to bits:   23...23
        DefaultValue:    0x0
        Access type:     write-only
        Description:     Clear interrupt status for MEMRES15.

        ENUMs:
            NO_EFFECT:                   No new data ready.
            CLR:                         A new data is ready to be read.
*/
#define ADC_ICLR2_MEMRESIFG15                                        0x00800000U
#define ADC_ICLR2_MEMRESIFG15_M                                      0x00800000U
#define ADC_ICLR2_MEMRESIFG15_S                                      23U
#define ADC_ICLR2_MEMRESIFG15_NO_EFFECT                              0x00000000U
#define ADC_ICLR2_MEMRESIFG15_CLR                                    0x00800000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       EVTMODE
    Offset name:         ADC_O_EVTMODE
    Relative address:    0x10E0
    Description:         Event mode register. It is used to select whether each line is disabled, in software mode (software clears the RIS) or in hardware mode (hardware clears the RIS)
    Default Value:       0x00000001

        Field:           INT0CFG
        From..to bits:   0...1
        DefaultValue:    0x1
        Access type:     read-only
        Description:     Event line mode select for event corresponding to INT_EVENT0

        ENUMs:
            DISABLE:                     The interrupt or event line is disabled.
            SOFTWARE:                    The interrupt or event line is in software mode. Software must clear the RIS.
            HARDWARE:                    The interrupt or event line is in hardware mode. The hardware (another module) clears automatically the associated RIS flag.
*/
#define ADC_EVTMODE_INT0CFG_W                                        2U
#define ADC_EVTMODE_INT0CFG_M                                        0x00000003U
#define ADC_EVTMODE_INT0CFG_S                                        0U
#define ADC_EVTMODE_INT0CFG_DISABLE                                  0x00000000U
#define ADC_EVTMODE_INT0CFG_SOFTWARE                                 0x00000001U
#define ADC_EVTMODE_INT0CFG_HARDWARE                                 0x00000002U
/*

        Field:           EVT1CFG
        From..to bits:   2...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Event line mode select for event corresponding to INT_EVENT1

        ENUMs:
            DISABLE:                     The interrupt or event line is disabled.
            SOFTWARE:                    The interrupt or event line is in software mode. Software must clear the RIS.
            HARDWARE:                    The interrupt or event line is in hardware mode. The hardware (another module) clears automatically the associated RIS flag.
*/
#define ADC_EVTMODE_EVT1CFG_W                                        2U
#define ADC_EVTMODE_EVT1CFG_M                                        0x0000000CU
#define ADC_EVTMODE_EVT1CFG_S                                        2U
#define ADC_EVTMODE_EVT1CFG_DISABLE                                  0x00000000U
#define ADC_EVTMODE_EVT1CFG_SOFTWARE                                 0x00000004U
#define ADC_EVTMODE_EVT1CFG_HARDWARE                                 0x00000008U


/*-----------------------------------REGISTER------------------------------------
    Register name:       DESC
    Offset name:         ADC_O_DESC
    Relative address:    0x10FC
    Description:         This register identifies the peripheral and its exact version.
    Default Value:       0x00000000

        Field:           MINREV
        From..to bits:   0...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Minor rev of the IP

        ENUMs:
            MINIMUM:                     Smallest value
            MAXIMUM:                     Highest possible value
*/
#define ADC_DESC_MINREV_W                                            4U
#define ADC_DESC_MINREV_M                                            0x0000000FU
#define ADC_DESC_MINREV_S                                            0U
#define ADC_DESC_MINREV_MINIMUM                                      0x00000000U
#define ADC_DESC_MINREV_MAXIMUM                                      0x0000000FU
/*

        Field:           MAJREV
        From..to bits:   4...7
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Major rev of the IP

        ENUMs:
            MINIMUM:                     Smallest value
            MAXIMUM:                     Highest possible value
*/
#define ADC_DESC_MAJREV_W                                            4U
#define ADC_DESC_MAJREV_M                                            0x000000F0U
#define ADC_DESC_MAJREV_S                                            4U
#define ADC_DESC_MAJREV_MINIMUM                                      0x00000000U
#define ADC_DESC_MAJREV_MAXIMUM                                      0x000000F0U
/*

        Field:           INSTNUM
        From..to bits:   8...11
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Instance Number within the device. This will be a parameter to the RTL for modules that can have multiple instances

*/
#define ADC_DESC_INSTNUM_W                                           4U
#define ADC_DESC_INSTNUM_M                                           0x00000F00U
#define ADC_DESC_INSTNUM_S                                           8U
/*

        Field:           FEATUREVER
        From..to bits:   12...15
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Feature Set for the module *instance*

        ENUMs:
            MINIMUM:                     Smallest value
            MAXIMUM:                     Highest possible value
*/
#define ADC_DESC_FEATUREVER_W                                        4U
#define ADC_DESC_FEATUREVER_M                                        0x0000F000U
#define ADC_DESC_FEATUREVER_S                                        12U
#define ADC_DESC_FEATUREVER_MINIMUM                                  0x00000000U
#define ADC_DESC_FEATUREVER_MAXIMUM                                  0x0000F000U
/*

        Field:           MODULEID
        From..to bits:   16...31
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Module identification contains a unique peripheral identification number. The assignments are maintained in a central database for all of the platform modules to ensure uniqueness.

        ENUMs:
            MINIMUM:                     Smallest value
            MAXIMUM:                     Highest possible value
*/
#define ADC_DESC_MODULEID_W                                          16U
#define ADC_DESC_MODULEID_M                                          0xFFFF0000U
#define ADC_DESC_MODULEID_S                                          16U
#define ADC_DESC_MODULEID_MINIMUM                                    0x00000000U
#define ADC_DESC_MODULEID_MAXIMUM                                    0xFFFF0000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CTL0
    Offset name:         ADC_O_CTL0
    Relative address:    0x1100
    Description:         Control Register 0
    Default Value:       0x00000000

        Field:           ENC
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable conversion

        ENUMs:
            OFF:                         Conversion disabled. ENC change from ON to OFF will abort single or repeat sequence on a MEMCTLx boundary. The current conversion will finish and result stored in corresponding MEMRESx.
            ON:                          Conversion enabled. ADC sequencer waits for the programmed trigger (software or hardware).
*/
#define ADC_CTL0_ENC                                                 0x00000001U
#define ADC_CTL0_ENC_M                                               0x00000001U
#define ADC_CTL0_ENC_S                                               0U
#define ADC_CTL0_ENC_OFF                                             0x00000000U
#define ADC_CTL0_ENC_ON                                              0x00000001U
/*

        Field:           PWRDN
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Power down policy

        ENUMs:
            AUTO:                        ADC is powered down on completion of a conversion if there is no pending trigger
            MANUAL:                      ADC remains powered on as long as it is enabled through software.
*/
#define ADC_CTL0_PWRDN                                               0x00010000U
#define ADC_CTL0_PWRDN_M                                             0x00010000U
#define ADC_CTL0_PWRDN_S                                             16U
#define ADC_CTL0_PWRDN_AUTO                                          0x00000000U
#define ADC_CTL0_PWRDN_MANUAL                                        0x00010000U
/*

        Field:           SCAPCLR
        From..to bits:   27...27
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Sample Capacitor Clear feature

        ENUMs:
            DIS:                         Disable Sample Capacitor Clear feature
            EN:                          Enable Sample Capacitor Clear feature. This will add 1 more cycle for every channel conversion.
*/
#define ADC_CTL0_SCAPCLR                                             0x08000000U
#define ADC_CTL0_SCAPCLR_M                                           0x08000000U
#define ADC_CTL0_SCAPCLR_S                                           27U
#define ADC_CTL0_SCAPCLR_DIS                                         0x00000000U
#define ADC_CTL0_SCAPCLR_EN                                          0x08000000U
/*

        Field:           VDDIOVAL
        From..to bits:   28...28
        DefaultValue:    0x0
        Access type:     read-write
        Description:     VDDIO value

        ENUMs:
            VDDIO1P8V:                   VDDIO is 1.8V
            VDDIO3P3V:                   VDDIO is 3.3V
*/
#define ADC_CTL0_VDDIOVAL                                            0x10000000U
#define ADC_CTL0_VDDIOVAL_M                                          0x10000000U
#define ADC_CTL0_VDDIOVAL_S                                          28U
#define ADC_CTL0_VDDIOVAL_VDDIO1P8V                                  0x00000000U
#define ADC_CTL0_VDDIOVAL_VDDIO3P3V                                  0x10000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CTL1
    Offset name:         ADC_O_CTL1
    Relative address:    0x1104
    Description:         Control Register 1
    Default Value:       0x00000000

        Field:           TRIGSRC
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Sample trigger source

        ENUMs:
            SOFTWARE:                    Software trigger
            EVENT:                       Hardware event trigger
*/
#define ADC_CTL1_TRIGSRC                                             0x00000001U
#define ADC_CTL1_TRIGSRC_M                                           0x00000001U
#define ADC_CTL1_TRIGSRC_S                                           0U
#define ADC_CTL1_TRIGSRC_SOFTWARE                                    0x00000000U
#define ADC_CTL1_TRIGSRC_EVENT                                       0x00000001U
/*

        Field:           SC
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Start of conversion

        ENUMs:
            START:                       When SAMPMODE is set to MANUAL, setting this bit will start the sample phase. Sample phase will last as long as this bit is set.
                         When SAMPMODE is set to AUTO, setting this bit will trigger the timer based sample time.
            STOP:                        When SAMPMODE is set to MANUAL, clearing this bit will end the sample phase and the conversion phase will start.
                         When SAMPMODE is set to AUTO, writing 0 has no effect.
*/
#define ADC_CTL1_SC                                                  0x00000100U
#define ADC_CTL1_SC_M                                                0x00000100U
#define ADC_CTL1_SC_S                                                8U
#define ADC_CTL1_SC_START                                            0x00000100U
#define ADC_CTL1_SC_STOP                                             0x00000000U
/*

        Field:           CONSEQ
        From..to bits:   16...17
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Conversion sequence mode

        ENUMs:
            SINGLE:                      ADC channel in MEMCTLx pointed by STARTADD will be converted once
            SEQUENCE:                    ADC channel sequence pointed by STARTADD and ENDADD will be converted once
            REPEATSINGLE:                ADC channel in MEMCTLx pointed by STARTADD will be converted repeatedly
            REPEATSEQUENCE:              ADC channel sequence pointed by STARTADD and ENDADD will be converted repeatedly
*/
#define ADC_CTL1_CONSEQ_W                                            2U
#define ADC_CTL1_CONSEQ_M                                            0x00030000U
#define ADC_CTL1_CONSEQ_S                                            16U
#define ADC_CTL1_CONSEQ_SINGLE                                       0x00000000U
#define ADC_CTL1_CONSEQ_SEQUENCE                                     0x00010000U
#define ADC_CTL1_CONSEQ_REPEATSINGLE                                 0x00020000U
#define ADC_CTL1_CONSEQ_REPEATSEQUENCE                               0x00030000U
/*

        Field:           AVGN
        From..to bits:   24...26
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hardware averager numerator. Selects number of conversions to accumulate for current MEMCTLx and then is get divided by AVGD. Result will be stored in MEMRESx.

        ENUMs:
            DISABLE:                     Disables averager
            AVG_2:                       Averages 2 conversions before storing in MEMRESx register
            AVG_4:                       Averages 4 conversions before storing in MEMRESx register
            AVG_8:                       Averages 8 conversions before storing in MEMRESx register
            AVG_16:                      Averages 16 conversions before storing in MEMRESx register
            AVG_32:                      Averages 32 conversions before storing in MEMRESx register
            AVG_64:                      Averages 64 conversions before storing in MEMRESx register
            AVG_128:                     Averages 128 conversions before storing in MEMRESx register
*/
#define ADC_CTL1_AVGN_W                                              3U
#define ADC_CTL1_AVGN_M                                              0x07000000U
#define ADC_CTL1_AVGN_S                                              24U
#define ADC_CTL1_AVGN_DISABLE                                        0x00000000U
#define ADC_CTL1_AVGN_AVG_2                                          0x01000000U
#define ADC_CTL1_AVGN_AVG_4                                          0x02000000U
#define ADC_CTL1_AVGN_AVG_8                                          0x03000000U
#define ADC_CTL1_AVGN_AVG_16                                         0x04000000U
#define ADC_CTL1_AVGN_AVG_32                                         0x05000000U
#define ADC_CTL1_AVGN_AVG_64                                         0x06000000U
#define ADC_CTL1_AVGN_AVG_128                                        0x07000000U
/*

        Field:           AVGD
        From..to bits:   28...30
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Hardware averager denominator. The number to divide the accumulated value by (this is a shift). Note results register is maximum of 16-bits long so if not shifted appropirately result will be truncated.

        ENUMs:
            SHIFT0:                      No shift
            SHIFT1:                      1 bit shift
            SHIFT2:                      2 bit shift
            SHIFT3:                      3 bit shift
            SHIFT4:                      4 bit shift
            SHIFT5:                      5 bit shift
            SHIFT6:                      6 bit shift
            SHIFT7:                      7 bit shift
*/
#define ADC_CTL1_AVGD_W                                              3U
#define ADC_CTL1_AVGD_M                                              0x70000000U
#define ADC_CTL1_AVGD_S                                              28U
#define ADC_CTL1_AVGD_SHIFT0                                         0x00000000U
#define ADC_CTL1_AVGD_SHIFT1                                         0x10000000U
#define ADC_CTL1_AVGD_SHIFT2                                         0x20000000U
#define ADC_CTL1_AVGD_SHIFT3                                         0x30000000U
#define ADC_CTL1_AVGD_SHIFT4                                         0x40000000U
#define ADC_CTL1_AVGD_SHIFT5                                         0x50000000U
#define ADC_CTL1_AVGD_SHIFT6                                         0x60000000U
#define ADC_CTL1_AVGD_SHIFT7                                         0x70000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CTL2
    Offset name:         ADC_O_CTL2
    Relative address:    0x1108
    Description:         Control Register 2
    Default Value:       0x00000000

        Field:           DF
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Data read-back format. Data is always stored in binary unsigned format.

        ENUMs:
            UNSIGNED:                    Digital result reads as Binary Unsigned.
            SIGNED:                      Digital result reads Signed Binary. (2s complement), left aligned.
*/
#define ADC_CTL2_DF                                                  0x00000001U
#define ADC_CTL2_DF_M                                                0x00000001U
#define ADC_CTL2_DF_S                                                0U
#define ADC_CTL2_DF_UNSIGNED                                         0x00000000U
#define ADC_CTL2_DF_SIGNED                                           0x00000001U
/*

        Field:           RES
        From..to bits:   1...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Resolution. These bits define the resolutoin of ADC conversion result.
                         Note : A value of 3 defaults to 12-bits resolution.

        ENUMs:
            BIT_8:                       8-bits resolution
            BIT_10:                      10-bits resolution
            BIT_12:                      12-bits resolution
*/
#define ADC_CTL2_RES_W                                               2U
#define ADC_CTL2_RES_M                                               0x00000006U
#define ADC_CTL2_RES_S                                               1U
#define ADC_CTL2_RES_BIT_8                                           0x00000004U
#define ADC_CTL2_RES_BIT_10                                          0x00000002U
#define ADC_CTL2_RES_BIT_12                                          0x00000000U
/*

        Field:           DMAEN
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable DMA trigger for data transfer.
                         Note: DMAEN bit is cleared by hardware based on DMA done signal at the end of data transfer. Software has to re-enable DMAEN bit for ADC to generate DMA triggers.

        ENUMs:
            DIS:                         DMA trigger not enabled
            EN:                          DMA trigger enabled
*/
#define ADC_CTL2_DMAEN                                               0x00000100U
#define ADC_CTL2_DMAEN_M                                             0x00000100U
#define ADC_CTL2_DMAEN_S                                             8U
#define ADC_CTL2_DMAEN_DIS                                           0x00000000U
#define ADC_CTL2_DMAEN_EN                                            0x00000100U
/*

        Field:           FIFOEN
        From..to bits:   10...10
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable FIFO based operation

        ENUMs:
            EN:                          Enable
            DIS:                         Disable
*/
#define ADC_CTL2_FIFOEN                                              0x00000400U
#define ADC_CTL2_FIFOEN_M                                            0x00000400U
#define ADC_CTL2_FIFOEN_S                                            10U
#define ADC_CTL2_FIFOEN_EN                                           0x00000400U
#define ADC_CTL2_FIFOEN_DIS                                          0x00000000U
/*

        Field:           STARTADD
        From..to bits:   16...20
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Sequencer start address. These bits select which MEMCTLx is used for single conversion or as first MEMCTL for sequence mode.
                         The value of STARTADD is 0x00 to 0x05, corresponding to MEMCTL0 to MEMCTL5.

        ENUMs:
            ADDR_00:                     MEMCTL0 is selected as start address of a sequence or for a single conversion.
            ADDR_01:                     MEMCTL1 is selected as start address of a sequence or for a single conversion.
            ADDR_02:                     MEMCTL2 is selected as start address of a sequence or for a single conversion.
            ADDR_03:                     MEMCTL3 is selected as start address of a sequence or for a single conversion.
            ADDR_04:                     MEMCTL4 is selected as start address of a sequence or for a single conversion.
            ADDR_05:                     MEMCTL5 is selected as start address of a sequence or for a single conversion.
*/
#define ADC_CTL2_STARTADD_W                                          5U
#define ADC_CTL2_STARTADD_M                                          0x001F0000U
#define ADC_CTL2_STARTADD_S                                          16U
#define ADC_CTL2_STARTADD_ADDR_00                                    0x00000000U
#define ADC_CTL2_STARTADD_ADDR_01                                    0x00010000U
#define ADC_CTL2_STARTADD_ADDR_02                                    0x00020000U
#define ADC_CTL2_STARTADD_ADDR_03                                    0x00030000U
#define ADC_CTL2_STARTADD_ADDR_04                                    0x00040000U
#define ADC_CTL2_STARTADD_ADDR_05                                    0x00050000U
/*

        Field:           ENDADD
        From..to bits:   24...28
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Sequence end address. These bits select which MEMCTLx is the last one for the sequence mode.
                         The value of ENDADD is 0x00 to 0x05 corresponding to MEMCTL0 to MEMCTL5.

        ENUMs:
            ADDR_00:                     MEMCTL0 is selected as end address of sequence.
            ADDR_01:                     MEMCTL1 is selected as end address of sequence.
            ADDR_02:                     MEMCTL2 is selected as end address of sequence.
            ADDR_03:                     MEMCTL3 is selected as end address of sequence.
            ADDR_04:                     MEMCTL4 is selected as end address of sequence.
            ADDR_05:                     MEMCTL5 is selected as end address of sequence.
*/
#define ADC_CTL2_ENDADD_W                                            5U
#define ADC_CTL2_ENDADD_M                                            0x1F000000U
#define ADC_CTL2_ENDADD_S                                            24U
#define ADC_CTL2_ENDADD_ADDR_00                                      0x00000000U
#define ADC_CTL2_ENDADD_ADDR_01                                      0x01000000U
#define ADC_CTL2_ENDADD_ADDR_02                                      0x02000000U
#define ADC_CTL2_ENDADD_ADDR_03                                      0x03000000U
#define ADC_CTL2_ENDADD_ADDR_04                                      0x04000000U
#define ADC_CTL2_ENDADD_ADDR_05                                      0x05000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CTL3
    Offset name:         ADC_O_CTL3
    Relative address:    0x110C
    Description:         Control Register 3. This register is used to configure ADC for ad-hoc single conversion.
    Default Value:       0x00000000

        Field:           ASCCHSEL
        From..to bits:   0...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     ASC channel select

        ENUMs:
            CHAN_0:                      Selects channel 0
            CHAN_1:                      Selects channel 1
            CHAN_2:                      Selects channel 2
            CHAN_3:                      Selects channel 3
            CHAN_4:                      Selects channel 4
            CHAN_5:                      Selects channel 5
            CHAN_6:                      Selects channel 6
            CHAN_7:                      Selects channel 7
            CHAN_8:                      Selects channel 8
            CHAN_9:                      Selects channel 9
            CHAN_10:                     Selects channel 10
            CHAN_11:                     Selects channel 11
            CHAN_12:                     Selects channel 12
            CHAN_13:                     Selects channel 13
            CHAN_14:                     Selects channel 14
            CHAN_15:                     Selects channel 15
*/
#define ADC_CTL3_ASCCHSEL_W                                          4U
#define ADC_CTL3_ASCCHSEL_M                                          0x0000000FU
#define ADC_CTL3_ASCCHSEL_S                                          0U
#define ADC_CTL3_ASCCHSEL_CHAN_0                                     0x00000000U
#define ADC_CTL3_ASCCHSEL_CHAN_1                                     0x00000001U
#define ADC_CTL3_ASCCHSEL_CHAN_2                                     0x00000002U
#define ADC_CTL3_ASCCHSEL_CHAN_3                                     0x00000003U
#define ADC_CTL3_ASCCHSEL_CHAN_4                                     0x00000004U
#define ADC_CTL3_ASCCHSEL_CHAN_5                                     0x00000005U
#define ADC_CTL3_ASCCHSEL_CHAN_6                                     0x00000006U
#define ADC_CTL3_ASCCHSEL_CHAN_7                                     0x00000007U
#define ADC_CTL3_ASCCHSEL_CHAN_8                                     0x00000008U
#define ADC_CTL3_ASCCHSEL_CHAN_9                                     0x00000009U
#define ADC_CTL3_ASCCHSEL_CHAN_10                                    0x0000000AU
#define ADC_CTL3_ASCCHSEL_CHAN_11                                    0x0000000BU
#define ADC_CTL3_ASCCHSEL_CHAN_12                                    0x0000000CU
#define ADC_CTL3_ASCCHSEL_CHAN_13                                    0x0000000DU
#define ADC_CTL3_ASCCHSEL_CHAN_14                                    0x0000000EU
#define ADC_CTL3_ASCCHSEL_CHAN_15                                    0x0000000FU
/*

        Field:           ASCSTIME
        From..to bits:   8...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     ASC sample time compare value select. This is used to select between SCOMP0 and SCOMP1 registers for ASC operation.

        ENUMs:
            SEL_SCOMP0:                  Select SCOMP0
            SEL_SCOMP1:                  Select SCOMP1
            SEL_SCOMP2:                  Select SCOMP2
*/
#define ADC_CTL3_ASCSTIME_W                                          2U
#define ADC_CTL3_ASCSTIME_M                                          0x00000300U
#define ADC_CTL3_ASCSTIME_S                                          8U
#define ADC_CTL3_ASCSTIME_SEL_SCOMP0                                 0x00000000U
#define ADC_CTL3_ASCSTIME_SEL_SCOMP1                                 0x00000100U
#define ADC_CTL3_ASCSTIME_SEL_SCOMP2                                 0x00000200U
/*

        Field:           ASCVRSELM
        From..to bits:   11...11
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects between External and Internal Ground

        ENUMs:
            INTGND:                      Select Internal Ground
            EXTGND:                      Select External Ground
*/
#define ADC_CTL3_ASCVRSELM                                           0x00000800U
#define ADC_CTL3_ASCVRSELM_M                                         0x00000800U
#define ADC_CTL3_ASCVRSELM_S                                         11U
#define ADC_CTL3_ASCVRSELM_INTGND                                    0x00000000U
#define ADC_CTL3_ASCVRSELM_EXTGND                                    0x00000800U
/*

        Field:           ASCVRSELP
        From..to bits:   12...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects positive voltage reference for ASC operation. VREFM must be connected to on-board ground when external reference option is selected.
                         Note: Writing value 0x3 defaults to INTREF.

        ENUMs:
            VDDIO:                       VDDIO reference
            EXTREF:                      External reference from AREF+/AREF- pins
            INTREF:                      Internal reference
*/
#define ADC_CTL3_ASCVRSELP_W                                         2U
#define ADC_CTL3_ASCVRSELP_M                                         0x00003000U
#define ADC_CTL3_ASCVRSELP_S                                         12U
#define ADC_CTL3_ASCVRSELP_VDDIO                                     0x00000000U
#define ADC_CTL3_ASCVRSELP_EXTREF                                    0x00001000U
#define ADC_CTL3_ASCVRSELP_INTREF                                    0x00002000U
/*

        Field:           ASCFSR
        From..to bits:   14...14
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Full Scale Range Selection

        ENUMs:
            FSR3P3:                      Full Scale Range of ADC is up to 3.3V
            FSR1P8:                      Full Scalre Range of ADC is up to 1.8V
*/
#define ADC_CTL3_ASCFSR                                              0x00004000U
#define ADC_CTL3_ASCFSR_M                                            0x00004000U
#define ADC_CTL3_ASCFSR_S                                            14U
#define ADC_CTL3_ASCFSR_FSR3P3                                       0x00000000U
#define ADC_CTL3_ASCFSR_FSR1P8                                       0x00004000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SCOMP0
    Offset name:         ADC_O_SCOMP0
    Relative address:    0x1114
    Description:         Sample time compare 0 register. Specifies the sample time, in number of ADC sample clock cycles. CTL0.ENC must be set to 0 to write to this register.
    Default Value:       0x00000000

        Field:           VAL
        From..to bits:   0...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Specifies the number of sample clocks.
                         When VAL = 0 or 1, number of sample clocks = Sample clock divide value.
                         When VAL > 1, number of sample clocks = VAL x Sample clock divide value.
                         Note: Sample clock divide value is not the value written to SCLKDIV but the actual divide value (SCLKDIV = 2 implies divide value is 4).
                         Example: VAL = 4, SCLKDIV = 3 implies 32 sample clock cycles.

*/
#define ADC_SCOMP0_VAL_W                                             14U
#define ADC_SCOMP0_VAL_M                                             0x00003FFFU
#define ADC_SCOMP0_VAL_S                                             0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SCOMP1
    Offset name:         ADC_O_SCOMP1
    Relative address:    0x1118
    Description:         Sample time compare 1 register. Specifies the sample time, in number of ADC sample clock cycles. CTL0.ENC must be set to 0 to write to this register.
    Default Value:       0x00000000

        Field:           VAL
        From..to bits:   0...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Specifies the number of sample clocks.
                         When VAL = 0 or 1, number of sample clocks = Sample clock divide value.
                         When VAL > 1, number of sample clocks = VAL x Sample clock divide value.
                         Note: Sample clock divide value is not the value written to SCLKDIV but the actual divide value (SCLKDIV = 2 implies divide value is 4).
                         Example: VAL = 4, SCLKDIV = 3 implies 32 sample clock cycles.

*/
#define ADC_SCOMP1_VAL_W                                             14U
#define ADC_SCOMP1_VAL_M                                             0x00003FFFU
#define ADC_SCOMP1_VAL_S                                             0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       REFCFG
    Offset name:         ADC_O_REFCFG
    Relative address:    0x111C
    Description:         Reference buffer configuration register
    Default Value:       0x00000000

        Field:           REFEN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Reference buffer enable

        ENUMs:
            DIS:                         Disable
            EN:                          Enable
*/
#define ADC_REFCFG_REFEN                                             0x00000001U
#define ADC_REFCFG_REFEN_M                                           0x00000001U
#define ADC_REFCFG_REFEN_S                                           0U
#define ADC_REFCFG_REFEN_DIS                                         0x00000000U
#define ADC_REFCFG_REFEN_EN                                          0x00000001U
/*

        Field:           REFVSEL
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Configures reference buffer output voltage

        ENUMs:
            V1P4:                        REFBUF generates 1.4V output
            V2P5:                        REFBUF generates 2.5V output
*/
#define ADC_REFCFG_REFVSEL                                           0x00000002U
#define ADC_REFCFG_REFVSEL_M                                         0x00000002U
#define ADC_REFCFG_REFVSEL_S                                         1U
#define ADC_REFCFG_REFVSEL_V1P4                                      0x00000000U
#define ADC_REFCFG_REFVSEL_V2P5                                      0x00000002U


/*-----------------------------------REGISTER------------------------------------
    Register name:       SCOMP2
    Offset name:         ADC_O_SCOMP2
    Relative address:    0x1120
    Description:         Sample time compare 2 register. Specifies the sample time, in number of ADC sample clock cycles. CTL0.ENC must be set to 0 to write to this register.
    Default Value:       0x00000000

        Field:           VAL
        From..to bits:   0...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Specifies the number of sample clocks.
                         When VAL = 0 or 1, number of sample clocks = Sample clock divide value.
                         When VAL > 1, number of sample clocks = VAL x Sample clock divide value.
                         Note: Sample clock divide value is not the value written to SCLKDIV but the actual divide value (SCLKDIV = 2 implies divide value is 4).
                         Example: VAL = 4, SCLKDIV = 3 implies 32 sample clock cycles.

*/
#define ADC_SCOMP2_VAL_W                                             14U
#define ADC_SCOMP2_VAL_M                                             0x00003FFFU
#define ADC_SCOMP2_VAL_S                                             0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       WCLOW0
    Offset name:         ADC_O_WCLOW0
    Relative address:    0x1148
    Description:         Window Comparator 0 Low Threshold Register.
                        The data format that is used to write and read WCLOW0 depends on the value of DF bit in CTL2 register.
                        CTL0.ENC must be 0 to write to this register.
                        Note: Change in ADC data format or resolution does not reset WCLOW0.
    Default Value:       0x00000000

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    0x0
        Access type:     read-write
        Description:     If DF = 0, unsigned binary format has to be used.
                         The value based on the resolution has to be right aligned with the MSB on the left.
                         For 10-bits and 8-bits resolution, unused bits have to be 0s.

                         If DF = 1, 2s-complement format has to be used.
                         The value based on the resolution has to be left aligned with the LSB on the right.
                         For 10-bits and 8-bits resolution, unused bits have to be 0s.

*/
#define ADC_WCLOW0_DATA_W                                            16U
#define ADC_WCLOW0_DATA_M                                            0x0000FFFFU
#define ADC_WCLOW0_DATA_S                                            0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       WCHIGH0
    Offset name:         ADC_O_WCHIGH0
    Relative address:    0x1150
    Description:         Window Comparator 0 High Threshold Register.
                        The data format that is used to write and read WCHIGH0 depends on the value of DF bit in CTL2 register.
                        CTL0.ENC  must be 0 to write to this register.
                        Note: Change in ADC data format or resolution does not reset WCHIGH0.
    Default Value:       0x00000000

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    0x0
        Access type:     read-write
        Description:     If DF = 0, unsigned binary format has to be used.
                         The threshold value has to be right aligned, with the MSB on the left.
                         For 10-bits and 8-bits resolution, unused bit have to be 0s.

                         If DF = 1, 2s-complement format has to be used.
                         The value based on the resolution has to be left aligned with the LSB on the right.
                         For 10-bits and 8-bits resolution, unused bit have to be 0s.

*/
#define ADC_WCHIGH0_DATA_W                                           16U
#define ADC_WCHIGH0_DATA_M                                           0x0000FFFFU
#define ADC_WCHIGH0_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       WCLOW1
    Offset name:         ADC_O_WCLOW1
    Relative address:    0x1154
    Description:         Window Comparator 1 Low Threshold Register.
                        The data format that is used to write and read WCLOW1 depends on the value of DF bit in CTL2 register.
                        CTL0.ENC must be 0 to write to this register.
                        Note: Change in ADC data format or resolution does not reset WCLOW1.
    Default Value:       0x00000000

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    0x0
        Access type:     read-write
        Description:     If DF = 0, unsigned binary format has to be used.
                         The value based on the resolution has to be right aligned with the MSB on the left.
                         For 10-bits and 8-bits resolution, unused bits have to be 0s.

                         If DF = 1, 2s-complement format has to be used.
                         The value based on the resolution has to be left aligned with the LSB on the right.
                         For 10-bits and 8-bits resolution, unused bits have to be 0s.

*/
#define ADC_WCLOW1_DATA_W                                            16U
#define ADC_WCLOW1_DATA_M                                            0x0000FFFFU
#define ADC_WCLOW1_DATA_S                                            0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       WCHIGH1
    Offset name:         ADC_O_WCHIGH1
    Relative address:    0x1158
    Description:         Window Comparator 1 High Threshold Register.
                        The data format that is used to write and read WCHIGH1 depends on the value of DF bit in CTL2 register.
                        CTL0.ENC  must be 0 to write to this register.
                        Note: Change in ADC data format or resolution does not reset WCHIGH1.
    Default Value:       0x00000000

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    0x0
        Access type:     read-write
        Description:     If DF = 0, unsigned binary format has to be used.
                         The threshold value has to be right aligned, with the MSB on the left.
                         For 10-bits and 8-bits resolution, unused bit have to be 0s.

                         If DF = 1, 2s-complement format has to be used.
                         The value based on the resolution has to be left aligned with the LSB on the right.
                         For 10-bits and 8-bits resolution, unused bit have to be 0s.

*/
#define ADC_WCHIGH1_DATA_W                                           16U
#define ADC_WCHIGH1_DATA_M                                           0x0000FFFFU
#define ADC_WCHIGH1_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FIFODATA
    Offset name:         ADC_O_FIFODATA
    Relative address:    0x1160
    Description:         FIFO data register. This is a virtual register used to read from FIFO.
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...31
        DefaultValue:    NA
        Access type:     read-only
        Description:     Read from this data field returns the ADC sample from FIFO.

*/
#define ADC_FIFODATA_DATA_W                                          32U
#define ADC_FIFODATA_DATA_M                                          0xFFFFFFFFU
#define ADC_FIFODATA_DATA_S                                          0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       ASCRES
    Offset name:         ADC_O_ASCRES
    Relative address:    0x1170
    Description:         ASC result register
    Default Value:       0x00000000

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Result of ADC ad-hoc single conversion.
                         If DF = 0, unsigned binary:
                         The conversion result is right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion result is left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.

*/
#define ADC_ASCRES_DATA_W                                            16U
#define ADC_ASCRES_DATA_M                                            0x0000FFFFU
#define ADC_ASCRES_DATA_S                                            0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMCTL0
    Offset name:         ADC_O_MEMCTL0
    Relative address:    0x1180
    Description:         Conversion Memory Control Register 0.
                        CTL0.ENC must be set to 0 to write to this register.
    Default Value:       0x00000000

        Field:           CHANSEL
        From..to bits:   0...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Input channel select.

        ENUMs:
            CHAN_0:                      Selects channel 0
            CHAN_1:                      Selects channel 1
            CHAN_2:                      Selects channel 2
            CHAN_3:                      Selects channel 3
            CHAN_4:                      Selects channel 4
            CHAN_5:                      Selects channel 5
            CHAN_6:                      Selects channel 6
            CHAN_7:                      Selects channel 7
            CHAN_8:                      Selects channel 8
            CHAN_9:                      Selects channel 9
            CHAN_10:                     Selects channel 10
            CHAN_11:                     Selects channel 11
            CHAN_12:                     Selects channel 12
            CHAN_13:                     Selects channel 13
            CHAN_14:                     Selects channel 14
            CHAN_15:                     Selects channel 15
*/
#define ADC_MEMCTL0_CHANSEL_W                                        4U
#define ADC_MEMCTL0_CHANSEL_M                                        0x0000000FU
#define ADC_MEMCTL0_CHANSEL_S                                        0U
#define ADC_MEMCTL0_CHANSEL_CHAN_0                                   0x00000000U
#define ADC_MEMCTL0_CHANSEL_CHAN_1                                   0x00000001U
#define ADC_MEMCTL0_CHANSEL_CHAN_2                                   0x00000002U
#define ADC_MEMCTL0_CHANSEL_CHAN_3                                   0x00000003U
#define ADC_MEMCTL0_CHANSEL_CHAN_4                                   0x00000004U
#define ADC_MEMCTL0_CHANSEL_CHAN_5                                   0x00000005U
#define ADC_MEMCTL0_CHANSEL_CHAN_6                                   0x00000006U
#define ADC_MEMCTL0_CHANSEL_CHAN_7                                   0x00000007U
#define ADC_MEMCTL0_CHANSEL_CHAN_8                                   0x00000008U
#define ADC_MEMCTL0_CHANSEL_CHAN_9                                   0x00000009U
#define ADC_MEMCTL0_CHANSEL_CHAN_10                                  0x0000000AU
#define ADC_MEMCTL0_CHANSEL_CHAN_11                                  0x0000000BU
#define ADC_MEMCTL0_CHANSEL_CHAN_12                                  0x0000000CU
#define ADC_MEMCTL0_CHANSEL_CHAN_13                                  0x0000000DU
#define ADC_MEMCTL0_CHANSEL_CHAN_14                                  0x0000000EU
#define ADC_MEMCTL0_CHANSEL_CHAN_15                                  0x0000000FU
/*

        Field:           VRSELM
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects between External and Internal Ground

        ENUMs:
            INTGND:                      Select Internal Ground
            EXTGND:                      Select External Ground
*/
#define ADC_MEMCTL0_VRSELM                                           0x00000080U
#define ADC_MEMCTL0_VRSELM_M                                         0x00000080U
#define ADC_MEMCTL0_VRSELM_S                                         7U
#define ADC_MEMCTL0_VRSELM_INTGND                                    0x00000000U
#define ADC_MEMCTL0_VRSELM_EXTGND                                    0x00000080U
/*

        Field:           VRSELP
        From..to bits:   8...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects positive voltage reference for ASC operation. VREFM must be connected to on-board ground when external reference option is selected.
                         Note: Writing value 0x3 defaults to INTREF.

        ENUMs:
            VDDIO:                       VDDIO reference
            EXTREF:                      External reference from AREF+/AREF- pins
            INTREF:                      Internal reference
*/
#define ADC_MEMCTL0_VRSELP_W                                         2U
#define ADC_MEMCTL0_VRSELP_M                                         0x00000300U
#define ADC_MEMCTL0_VRSELP_S                                         8U
#define ADC_MEMCTL0_VRSELP_VDDIO                                     0x00000000U
#define ADC_MEMCTL0_VRSELP_EXTREF                                    0x00000100U
#define ADC_MEMCTL0_VRSELP_INTREF                                    0x00000200U
/*

        Field:           STIME
        From..to bits:   12...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects the source of sample timer period between SCOMP0 and SCOMP1.

        ENUMs:
            SEL_SCOMP0:                  Select SCOMP0
            SEL_SCOMP1:                  Select SCOMP1
            SEL_SCOMP2:                  Select SCOMP2
*/
#define ADC_MEMCTL0_STIME_W                                          2U
#define ADC_MEMCTL0_STIME_M                                          0x00003000U
#define ADC_MEMCTL0_STIME_S                                          12U
#define ADC_MEMCTL0_STIME_SEL_SCOMP0                                 0x00000000U
#define ADC_MEMCTL0_STIME_SEL_SCOMP1                                 0x00001000U
#define ADC_MEMCTL0_STIME_SEL_SCOMP2                                 0x00002000U
/*

        Field:           AVGEN
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable hardware averaging.

        ENUMs:
            DIS:                         Averaging disabled.
            EN:                          Averaging enabled.
*/
#define ADC_MEMCTL0_AVGEN                                            0x00010000U
#define ADC_MEMCTL0_AVGEN_M                                          0x00010000U
#define ADC_MEMCTL0_AVGEN_S                                          16U
#define ADC_MEMCTL0_AVGEN_DIS                                        0x00000000U
#define ADC_MEMCTL0_AVGEN_EN                                         0x00010000U
/*

        Field:           TRG
        From..to bits:   24...24
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Trigger policy. Indicates if a trigger will be needed to step to the next MEMCTL in the sequence or to perform next conversion in the case of repeat single channel conversions.

        ENUMs:
            AUTO_NEXT:                   Next conversion is automatic
            TRIGGER_NEXT:                Next conversion requires a trigger
*/
#define ADC_MEMCTL0_TRG                                              0x01000000U
#define ADC_MEMCTL0_TRG_M                                            0x01000000U
#define ADC_MEMCTL0_TRG_S                                            24U
#define ADC_MEMCTL0_TRG_AUTO_NEXT                                    0x00000000U
#define ADC_MEMCTL0_TRG_TRIGGER_NEXT                                 0x01000000U
/*

        Field:           WCSEL
        From..to bits:   27...27
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Window Comparator Selection

        ENUMs:
            SEL_WC0:                     Select SEL_WC0
            SEL_WC1:                     Select WC1
*/
#define ADC_MEMCTL0_WCSEL                                            0x08000000U
#define ADC_MEMCTL0_WCSEL_M                                          0x08000000U
#define ADC_MEMCTL0_WCSEL_S                                          27U
#define ADC_MEMCTL0_WCSEL_SEL_WC0                                    0x00000000U
#define ADC_MEMCTL0_WCSEL_SEL_WC1                                    0x08000000U
/*

        Field:           WINCOMP
        From..to bits:   28...28
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable window comparator.

        ENUMs:
            DIS:                         Disable
            EN:                          Enable
*/
#define ADC_MEMCTL0_WINCOMP                                          0x10000000U
#define ADC_MEMCTL0_WINCOMP_M                                        0x10000000U
#define ADC_MEMCTL0_WINCOMP_S                                        28U
#define ADC_MEMCTL0_WINCOMP_DIS                                      0x00000000U
#define ADC_MEMCTL0_WINCOMP_EN                                       0x10000000U
/*

        Field:           FSR
        From..to bits:   29...29
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Full Scale Range

        ENUMs:
            FSR3P3:                      FSR is 3.3V
            FSR1P8:                      FSR is 1.8V
*/
#define ADC_MEMCTL0_FSR                                              0x20000000U
#define ADC_MEMCTL0_FSR_M                                            0x20000000U
#define ADC_MEMCTL0_FSR_S                                            29U
#define ADC_MEMCTL0_FSR_FSR3P3                                       0x00000000U
#define ADC_MEMCTL0_FSR_FSR1P8                                       0x20000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMCTL1
    Offset name:         ADC_O_MEMCTL1
    Relative address:    0x1184
    Description:         Conversion Memory Control Register 1.
                        CTL0.ENC must be set to 0 to write to this register.
    Default Value:       0x00000000

        Field:           CHANSEL
        From..to bits:   0...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Input channel select.

        ENUMs:
            CHAN_0:                      Selects channel 0
            CHAN_1:                      Selects channel 1
            CHAN_2:                      Selects channel 2
            CHAN_3:                      Selects channel 3
            CHAN_4:                      Selects channel 4
            CHAN_5:                      Selects channel 5
            CHAN_6:                      Selects channel 6
            CHAN_7:                      Selects channel 7
            CHAN_8:                      Selects channel 8
            CHAN_9:                      Selects channel 9
            CHAN_10:                     Selects channel 10
            CHAN_11:                     Selects channel 11
            CHAN_12:                     Selects channel 12
            CHAN_13:                     Selects channel 13
            CHAN_14:                     Selects channel 14
            CHAN_15:                     Selects channel 15
*/
#define ADC_MEMCTL1_CHANSEL_W                                        4U
#define ADC_MEMCTL1_CHANSEL_M                                        0x0000000FU
#define ADC_MEMCTL1_CHANSEL_S                                        0U
#define ADC_MEMCTL1_CHANSEL_CHAN_0                                   0x00000000U
#define ADC_MEMCTL1_CHANSEL_CHAN_1                                   0x00000001U
#define ADC_MEMCTL1_CHANSEL_CHAN_2                                   0x00000002U
#define ADC_MEMCTL1_CHANSEL_CHAN_3                                   0x00000003U
#define ADC_MEMCTL1_CHANSEL_CHAN_4                                   0x00000004U
#define ADC_MEMCTL1_CHANSEL_CHAN_5                                   0x00000005U
#define ADC_MEMCTL1_CHANSEL_CHAN_6                                   0x00000006U
#define ADC_MEMCTL1_CHANSEL_CHAN_7                                   0x00000007U
#define ADC_MEMCTL1_CHANSEL_CHAN_8                                   0x00000008U
#define ADC_MEMCTL1_CHANSEL_CHAN_9                                   0x00000009U
#define ADC_MEMCTL1_CHANSEL_CHAN_10                                  0x0000000AU
#define ADC_MEMCTL1_CHANSEL_CHAN_11                                  0x0000000BU
#define ADC_MEMCTL1_CHANSEL_CHAN_12                                  0x0000000CU
#define ADC_MEMCTL1_CHANSEL_CHAN_13                                  0x0000000DU
#define ADC_MEMCTL1_CHANSEL_CHAN_14                                  0x0000000EU
#define ADC_MEMCTL1_CHANSEL_CHAN_15                                  0x0000000FU
/*

        Field:           VRSELM
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects between External and Internal Ground

        ENUMs:
            INTGND:                      Select Internal Ground
            EXTGND:                      Select External Ground
*/
#define ADC_MEMCTL1_VRSELM                                           0x00000080U
#define ADC_MEMCTL1_VRSELM_M                                         0x00000080U
#define ADC_MEMCTL1_VRSELM_S                                         7U
#define ADC_MEMCTL1_VRSELM_INTGND                                    0x00000000U
#define ADC_MEMCTL1_VRSELM_EXTGND                                    0x00000080U
/*

        Field:           VRSELP
        From..to bits:   8...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects positive voltage reference for ASC operation. VREFM must be connected to on-board ground when external reference option is selected.
                         Note: Writing value 0x3 defaults to INTREF.

        ENUMs:
            VDDIO:                       VDDIO reference
            EXTREF:                      External reference from AREF+/AREF- pins
            INTREF:                      Internal reference
*/
#define ADC_MEMCTL1_VRSELP_W                                         2U
#define ADC_MEMCTL1_VRSELP_M                                         0x00000300U
#define ADC_MEMCTL1_VRSELP_S                                         8U
#define ADC_MEMCTL1_VRSELP_VDDIO                                     0x00000000U
#define ADC_MEMCTL1_VRSELP_EXTREF                                    0x00000100U
#define ADC_MEMCTL1_VRSELP_INTREF                                    0x00000200U
/*

        Field:           STIME
        From..to bits:   12...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects the source of sample timer period between SCOMP0 and SCOMP1.

        ENUMs:
            SEL_SCOMP0:                  Select SCOMP0
            SEL_SCOMP1:                  Select SCOMP1
            SEL_SCOMP2:                  Select SCOMP2
*/
#define ADC_MEMCTL1_STIME_W                                          2U
#define ADC_MEMCTL1_STIME_M                                          0x00003000U
#define ADC_MEMCTL1_STIME_S                                          12U
#define ADC_MEMCTL1_STIME_SEL_SCOMP0                                 0x00000000U
#define ADC_MEMCTL1_STIME_SEL_SCOMP1                                 0x00001000U
#define ADC_MEMCTL1_STIME_SEL_SCOMP2                                 0x00002000U
/*

        Field:           AVGEN
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable hardware averaging.

        ENUMs:
            DIS:                         Averaging disabled.
            EN:                          Averaging enabled.
*/
#define ADC_MEMCTL1_AVGEN                                            0x00010000U
#define ADC_MEMCTL1_AVGEN_M                                          0x00010000U
#define ADC_MEMCTL1_AVGEN_S                                          16U
#define ADC_MEMCTL1_AVGEN_DIS                                        0x00000000U
#define ADC_MEMCTL1_AVGEN_EN                                         0x00010000U
/*

        Field:           TRG
        From..to bits:   24...24
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Trigger policy. Indicates if a trigger will be needed to step to the next MEMCTL in the sequence or to perform next conversion in the case of repeat single channel conversions.

        ENUMs:
            AUTO_NEXT:                   Next conversion is automatic
            TRIGGER_NEXT:                Next conversion requires a trigger
*/
#define ADC_MEMCTL1_TRG                                              0x01000000U
#define ADC_MEMCTL1_TRG_M                                            0x01000000U
#define ADC_MEMCTL1_TRG_S                                            24U
#define ADC_MEMCTL1_TRG_AUTO_NEXT                                    0x00000000U
#define ADC_MEMCTL1_TRG_TRIGGER_NEXT                                 0x01000000U
/*

        Field:           WCSEL
        From..to bits:   27...27
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Window Comparator Selection

        ENUMs:
            SEL_WC0:                     Select SEL_WC0
            SEL_WC1:                     Select WC1
*/
#define ADC_MEMCTL1_WCSEL                                            0x08000000U
#define ADC_MEMCTL1_WCSEL_M                                          0x08000000U
#define ADC_MEMCTL1_WCSEL_S                                          27U
#define ADC_MEMCTL1_WCSEL_SEL_WC0                                    0x00000000U
#define ADC_MEMCTL1_WCSEL_SEL_WC1                                    0x08000000U
/*

        Field:           WINCOMP
        From..to bits:   28...28
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable window comparator.

        ENUMs:
            DIS:                         Disable
            EN:                          Enable
*/
#define ADC_MEMCTL1_WINCOMP                                          0x10000000U
#define ADC_MEMCTL1_WINCOMP_M                                        0x10000000U
#define ADC_MEMCTL1_WINCOMP_S                                        28U
#define ADC_MEMCTL1_WINCOMP_DIS                                      0x00000000U
#define ADC_MEMCTL1_WINCOMP_EN                                       0x10000000U
/*

        Field:           FSR
        From..to bits:   29...29
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Full Scale Range

        ENUMs:
            FSR3P3:                      FSR is 3.3V
            FSR1P8:                      FSR is 1.8V
*/
#define ADC_MEMCTL1_FSR                                              0x20000000U
#define ADC_MEMCTL1_FSR_M                                            0x20000000U
#define ADC_MEMCTL1_FSR_S                                            29U
#define ADC_MEMCTL1_FSR_FSR3P3                                       0x00000000U
#define ADC_MEMCTL1_FSR_FSR1P8                                       0x20000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMCTL2
    Offset name:         ADC_O_MEMCTL2
    Relative address:    0x1188
    Description:         Conversion Memory Control Register 2.
                        CTL0.ENC must be set to 0 to write to this register.
    Default Value:       0x00000000

        Field:           CHANSEL
        From..to bits:   0...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Input channel select.

        ENUMs:
            CHAN_0:                      Selects channel 0
            CHAN_1:                      Selects channel 1
            CHAN_2:                      Selects channel 2
            CHAN_3:                      Selects channel 3
            CHAN_4:                      Selects channel 4
            CHAN_5:                      Selects channel 5
            CHAN_6:                      Selects channel 6
            CHAN_7:                      Selects channel 7
            CHAN_8:                      Selects channel 8
            CHAN_9:                      Selects channel 9
            CHAN_10:                     Selects channel 10
            CHAN_11:                     Selects channel 11
            CHAN_12:                     Selects channel 12
            CHAN_13:                     Selects channel 13
            CHAN_14:                     Selects channel 14
            CHAN_15:                     Selects channel 15
*/
#define ADC_MEMCTL2_CHANSEL_W                                        4U
#define ADC_MEMCTL2_CHANSEL_M                                        0x0000000FU
#define ADC_MEMCTL2_CHANSEL_S                                        0U
#define ADC_MEMCTL2_CHANSEL_CHAN_0                                   0x00000000U
#define ADC_MEMCTL2_CHANSEL_CHAN_1                                   0x00000001U
#define ADC_MEMCTL2_CHANSEL_CHAN_2                                   0x00000002U
#define ADC_MEMCTL2_CHANSEL_CHAN_3                                   0x00000003U
#define ADC_MEMCTL2_CHANSEL_CHAN_4                                   0x00000004U
#define ADC_MEMCTL2_CHANSEL_CHAN_5                                   0x00000005U
#define ADC_MEMCTL2_CHANSEL_CHAN_6                                   0x00000006U
#define ADC_MEMCTL2_CHANSEL_CHAN_7                                   0x00000007U
#define ADC_MEMCTL2_CHANSEL_CHAN_8                                   0x00000008U
#define ADC_MEMCTL2_CHANSEL_CHAN_9                                   0x00000009U
#define ADC_MEMCTL2_CHANSEL_CHAN_10                                  0x0000000AU
#define ADC_MEMCTL2_CHANSEL_CHAN_11                                  0x0000000BU
#define ADC_MEMCTL2_CHANSEL_CHAN_12                                  0x0000000CU
#define ADC_MEMCTL2_CHANSEL_CHAN_13                                  0x0000000DU
#define ADC_MEMCTL2_CHANSEL_CHAN_14                                  0x0000000EU
#define ADC_MEMCTL2_CHANSEL_CHAN_15                                  0x0000000FU
/*

        Field:           VRSELM
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects between External and Internal Ground

        ENUMs:
            INTGND:                      Select Internal Ground
            EXTGND:                      Select External Ground
*/
#define ADC_MEMCTL2_VRSELM                                           0x00000080U
#define ADC_MEMCTL2_VRSELM_M                                         0x00000080U
#define ADC_MEMCTL2_VRSELM_S                                         7U
#define ADC_MEMCTL2_VRSELM_INTGND                                    0x00000000U
#define ADC_MEMCTL2_VRSELM_EXTGND                                    0x00000080U
/*

        Field:           VRSELP
        From..to bits:   8...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects positive voltage reference for ASC operation. VREFM must be connected to on-board ground when external reference option is selected.
                         Note: Writing value 0x3 defaults to INTREF.

        ENUMs:
            VDDIO:                       VDDIO reference
            EXTREF:                      External reference from AREF+/AREF- pins
            INTREF:                      Internal reference
*/
#define ADC_MEMCTL2_VRSELP_W                                         2U
#define ADC_MEMCTL2_VRSELP_M                                         0x00000300U
#define ADC_MEMCTL2_VRSELP_S                                         8U
#define ADC_MEMCTL2_VRSELP_VDDIO                                     0x00000000U
#define ADC_MEMCTL2_VRSELP_EXTREF                                    0x00000100U
#define ADC_MEMCTL2_VRSELP_INTREF                                    0x00000200U
/*

        Field:           STIME
        From..to bits:   12...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects the source of sample timer period between SCOMP0 and SCOMP1.

        ENUMs:
            SEL_SCOMP0:                  Select SCOMP0
            SEL_SCOMP1:                  Select SCOMP1
            SEL_SCOMP2:                  Select SCOMP2
*/
#define ADC_MEMCTL2_STIME_W                                          2U
#define ADC_MEMCTL2_STIME_M                                          0x00003000U
#define ADC_MEMCTL2_STIME_S                                          12U
#define ADC_MEMCTL2_STIME_SEL_SCOMP0                                 0x00000000U
#define ADC_MEMCTL2_STIME_SEL_SCOMP1                                 0x00001000U
#define ADC_MEMCTL2_STIME_SEL_SCOMP2                                 0x00002000U
/*

        Field:           AVGEN
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable hardware averaging.

        ENUMs:
            DIS:                         Averaging disabled.
            EN:                          Averaging enabled.
*/
#define ADC_MEMCTL2_AVGEN                                            0x00010000U
#define ADC_MEMCTL2_AVGEN_M                                          0x00010000U
#define ADC_MEMCTL2_AVGEN_S                                          16U
#define ADC_MEMCTL2_AVGEN_DIS                                        0x00000000U
#define ADC_MEMCTL2_AVGEN_EN                                         0x00010000U
/*

        Field:           TRG
        From..to bits:   24...24
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Trigger policy. Indicates if a trigger will be needed to step to the next MEMCTL in the sequence or to perform next conversion in the case of repeat single channel conversions.

        ENUMs:
            AUTO_NEXT:                   Next conversion is automatic
            TRIGGER_NEXT:                Next conversion requires a trigger
*/
#define ADC_MEMCTL2_TRG                                              0x01000000U
#define ADC_MEMCTL2_TRG_M                                            0x01000000U
#define ADC_MEMCTL2_TRG_S                                            24U
#define ADC_MEMCTL2_TRG_AUTO_NEXT                                    0x00000000U
#define ADC_MEMCTL2_TRG_TRIGGER_NEXT                                 0x01000000U
/*

        Field:           WCSEL
        From..to bits:   27...27
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Window Comparator Selection

        ENUMs:
            SEL_WC0:                     Select SEL_WC0
            SEL_WC1:                     Select WC1
*/
#define ADC_MEMCTL2_WCSEL                                            0x08000000U
#define ADC_MEMCTL2_WCSEL_M                                          0x08000000U
#define ADC_MEMCTL2_WCSEL_S                                          27U
#define ADC_MEMCTL2_WCSEL_SEL_WC0                                    0x00000000U
#define ADC_MEMCTL2_WCSEL_SEL_WC1                                    0x08000000U
/*

        Field:           WINCOMP
        From..to bits:   28...28
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable window comparator.

        ENUMs:
            DIS:                         Disable
            EN:                          Enable
*/
#define ADC_MEMCTL2_WINCOMP                                          0x10000000U
#define ADC_MEMCTL2_WINCOMP_M                                        0x10000000U
#define ADC_MEMCTL2_WINCOMP_S                                        28U
#define ADC_MEMCTL2_WINCOMP_DIS                                      0x00000000U
#define ADC_MEMCTL2_WINCOMP_EN                                       0x10000000U
/*

        Field:           FSR
        From..to bits:   29...29
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Full Scale Range

        ENUMs:
            FSR3P3:                      FSR is 3.3V
            FSR1P8:                      FSR is 1.8V
*/
#define ADC_MEMCTL2_FSR                                              0x20000000U
#define ADC_MEMCTL2_FSR_M                                            0x20000000U
#define ADC_MEMCTL2_FSR_S                                            29U
#define ADC_MEMCTL2_FSR_FSR3P3                                       0x00000000U
#define ADC_MEMCTL2_FSR_FSR1P8                                       0x20000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMCTL3
    Offset name:         ADC_O_MEMCTL3
    Relative address:    0x118C
    Description:         Conversion Memory Control Register 3.
                        CTL0.ENC must be set to 0 to write to this register.
    Default Value:       0x00000000

        Field:           CHANSEL
        From..to bits:   0...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Input channel select.

        ENUMs:
            CHAN_0:                      Selects channel 0
            CHAN_1:                      Selects channel 1
            CHAN_2:                      Selects channel 2
            CHAN_3:                      Selects channel 3
            CHAN_4:                      Selects channel 4
            CHAN_5:                      Selects channel 5
            CHAN_6:                      Selects channel 6
            CHAN_7:                      Selects channel 7
            CHAN_8:                      Selects channel 8
            CHAN_9:                      Selects channel 9
            CHAN_10:                     Selects channel 10
            CHAN_11:                     Selects channel 11
            CHAN_12:                     Selects channel 12
            CHAN_13:                     Selects channel 13
            CHAN_14:                     Selects channel 14
            CHAN_15:                     Selects channel 15
*/
#define ADC_MEMCTL3_CHANSEL_W                                        4U
#define ADC_MEMCTL3_CHANSEL_M                                        0x0000000FU
#define ADC_MEMCTL3_CHANSEL_S                                        0U
#define ADC_MEMCTL3_CHANSEL_CHAN_0                                   0x00000000U
#define ADC_MEMCTL3_CHANSEL_CHAN_1                                   0x00000001U
#define ADC_MEMCTL3_CHANSEL_CHAN_2                                   0x00000002U
#define ADC_MEMCTL3_CHANSEL_CHAN_3                                   0x00000003U
#define ADC_MEMCTL3_CHANSEL_CHAN_4                                   0x00000004U
#define ADC_MEMCTL3_CHANSEL_CHAN_5                                   0x00000005U
#define ADC_MEMCTL3_CHANSEL_CHAN_6                                   0x00000006U
#define ADC_MEMCTL3_CHANSEL_CHAN_7                                   0x00000007U
#define ADC_MEMCTL3_CHANSEL_CHAN_8                                   0x00000008U
#define ADC_MEMCTL3_CHANSEL_CHAN_9                                   0x00000009U
#define ADC_MEMCTL3_CHANSEL_CHAN_10                                  0x0000000AU
#define ADC_MEMCTL3_CHANSEL_CHAN_11                                  0x0000000BU
#define ADC_MEMCTL3_CHANSEL_CHAN_12                                  0x0000000CU
#define ADC_MEMCTL3_CHANSEL_CHAN_13                                  0x0000000DU
#define ADC_MEMCTL3_CHANSEL_CHAN_14                                  0x0000000EU
#define ADC_MEMCTL3_CHANSEL_CHAN_15                                  0x0000000FU
/*

        Field:           VRSELM
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects between External and Internal Ground

        ENUMs:
            INTGND:                      Select Internal Ground
            EXTGND:                      Select External Ground
*/
#define ADC_MEMCTL3_VRSELM                                           0x00000080U
#define ADC_MEMCTL3_VRSELM_M                                         0x00000080U
#define ADC_MEMCTL3_VRSELM_S                                         7U
#define ADC_MEMCTL3_VRSELM_INTGND                                    0x00000000U
#define ADC_MEMCTL3_VRSELM_EXTGND                                    0x00000080U
/*

        Field:           VRSELP
        From..to bits:   8...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects positive voltage reference for ASC operation. VREFM must be connected to on-board ground when external reference option is selected.
                         Note: Writing value 0x3 defaults to INTREF.

        ENUMs:
            VDDIO:                       VDDIO reference
            EXTREF:                      External reference from AREF+/AREF- pins
            INTREF:                      Internal reference
*/
#define ADC_MEMCTL3_VRSELP_W                                         2U
#define ADC_MEMCTL3_VRSELP_M                                         0x00000300U
#define ADC_MEMCTL3_VRSELP_S                                         8U
#define ADC_MEMCTL3_VRSELP_VDDIO                                     0x00000000U
#define ADC_MEMCTL3_VRSELP_EXTREF                                    0x00000100U
#define ADC_MEMCTL3_VRSELP_INTREF                                    0x00000200U
/*

        Field:           STIME
        From..to bits:   12...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects the source of sample timer period between SCOMP0 and SCOMP1.

        ENUMs:
            SEL_SCOMP0:                  Select SCOMP0
            SEL_SCOMP1:                  Select SCOMP1
            SEL_SCOMP2:                  Select SCOMP2
*/
#define ADC_MEMCTL3_STIME_W                                          2U
#define ADC_MEMCTL3_STIME_M                                          0x00003000U
#define ADC_MEMCTL3_STIME_S                                          12U
#define ADC_MEMCTL3_STIME_SEL_SCOMP0                                 0x00000000U
#define ADC_MEMCTL3_STIME_SEL_SCOMP1                                 0x00001000U
#define ADC_MEMCTL3_STIME_SEL_SCOMP2                                 0x00002000U
/*

        Field:           AVGEN
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable hardware averaging.

        ENUMs:
            DIS:                         Averaging disabled.
            EN:                          Averaging enabled.
*/
#define ADC_MEMCTL3_AVGEN                                            0x00010000U
#define ADC_MEMCTL3_AVGEN_M                                          0x00010000U
#define ADC_MEMCTL3_AVGEN_S                                          16U
#define ADC_MEMCTL3_AVGEN_DIS                                        0x00000000U
#define ADC_MEMCTL3_AVGEN_EN                                         0x00010000U
/*

        Field:           TRG
        From..to bits:   24...24
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Trigger policy. Indicates if a trigger will be needed to step to the next MEMCTL in the sequence or to perform next conversion in the case of repeat single channel conversions.

        ENUMs:
            AUTO_NEXT:                   Next conversion is automatic
            TRIGGER_NEXT:                Next conversion requires a trigger
*/
#define ADC_MEMCTL3_TRG                                              0x01000000U
#define ADC_MEMCTL3_TRG_M                                            0x01000000U
#define ADC_MEMCTL3_TRG_S                                            24U
#define ADC_MEMCTL3_TRG_AUTO_NEXT                                    0x00000000U
#define ADC_MEMCTL3_TRG_TRIGGER_NEXT                                 0x01000000U
/*

        Field:           WCSEL
        From..to bits:   27...27
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Window Comparator Selection

        ENUMs:
            SEL_WC0:                     Select SEL_WC0
            SEL_WC1:                     Select WC1
*/
#define ADC_MEMCTL3_WCSEL                                            0x08000000U
#define ADC_MEMCTL3_WCSEL_M                                          0x08000000U
#define ADC_MEMCTL3_WCSEL_S                                          27U
#define ADC_MEMCTL3_WCSEL_SEL_WC0                                    0x00000000U
#define ADC_MEMCTL3_WCSEL_SEL_WC1                                    0x08000000U
/*

        Field:           WINCOMP
        From..to bits:   28...28
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable window comparator.

        ENUMs:
            DIS:                         Disable
            EN:                          Enable
*/
#define ADC_MEMCTL3_WINCOMP                                          0x10000000U
#define ADC_MEMCTL3_WINCOMP_M                                        0x10000000U
#define ADC_MEMCTL3_WINCOMP_S                                        28U
#define ADC_MEMCTL3_WINCOMP_DIS                                      0x00000000U
#define ADC_MEMCTL3_WINCOMP_EN                                       0x10000000U
/*

        Field:           FSR
        From..to bits:   29...29
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Full Scale Range

        ENUMs:
            FSR3P3:                      FSR is 3.3V
            FSR1P8:                      FSR is 1.8V
*/
#define ADC_MEMCTL3_FSR                                              0x20000000U
#define ADC_MEMCTL3_FSR_M                                            0x20000000U
#define ADC_MEMCTL3_FSR_S                                            29U
#define ADC_MEMCTL3_FSR_FSR3P3                                       0x00000000U
#define ADC_MEMCTL3_FSR_FSR1P8                                       0x20000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMCTL4
    Offset name:         ADC_O_MEMCTL4
    Relative address:    0x1190
    Description:         Conversion Memory Control Register 4.
                        CTL0.ENC must be set to 0 to write to this register.
    Default Value:       0x00000000

        Field:           CHANSEL
        From..to bits:   0...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Input channel select.

        ENUMs:
            CHAN_0:                      Selects channel 0
            CHAN_1:                      Selects channel 1
            CHAN_2:                      Selects channel 2
            CHAN_3:                      Selects channel 3
            CHAN_4:                      Selects channel 4
            CHAN_5:                      Selects channel 5
            CHAN_6:                      Selects channel 6
            CHAN_7:                      Selects channel 7
            CHAN_8:                      Selects channel 8
            CHAN_9:                      Selects channel 9
            CHAN_10:                     Selects channel 10
            CHAN_11:                     Selects channel 11
            CHAN_12:                     Selects channel 12
            CHAN_13:                     Selects channel 13
            CHAN_14:                     Selects channel 14
            CHAN_15:                     Selects channel 15
*/
#define ADC_MEMCTL4_CHANSEL_W                                        4U
#define ADC_MEMCTL4_CHANSEL_M                                        0x0000000FU
#define ADC_MEMCTL4_CHANSEL_S                                        0U
#define ADC_MEMCTL4_CHANSEL_CHAN_0                                   0x00000000U
#define ADC_MEMCTL4_CHANSEL_CHAN_1                                   0x00000001U
#define ADC_MEMCTL4_CHANSEL_CHAN_2                                   0x00000002U
#define ADC_MEMCTL4_CHANSEL_CHAN_3                                   0x00000003U
#define ADC_MEMCTL4_CHANSEL_CHAN_4                                   0x00000004U
#define ADC_MEMCTL4_CHANSEL_CHAN_5                                   0x00000005U
#define ADC_MEMCTL4_CHANSEL_CHAN_6                                   0x00000006U
#define ADC_MEMCTL4_CHANSEL_CHAN_7                                   0x00000007U
#define ADC_MEMCTL4_CHANSEL_CHAN_8                                   0x00000008U
#define ADC_MEMCTL4_CHANSEL_CHAN_9                                   0x00000009U
#define ADC_MEMCTL4_CHANSEL_CHAN_10                                  0x0000000AU
#define ADC_MEMCTL4_CHANSEL_CHAN_11                                  0x0000000BU
#define ADC_MEMCTL4_CHANSEL_CHAN_12                                  0x0000000CU
#define ADC_MEMCTL4_CHANSEL_CHAN_13                                  0x0000000DU
#define ADC_MEMCTL4_CHANSEL_CHAN_14                                  0x0000000EU
#define ADC_MEMCTL4_CHANSEL_CHAN_15                                  0x0000000FU
/*

        Field:           VRSELM
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects between External and Internal Ground

        ENUMs:
            INTGND:                      Select Internal Ground
            EXTGND:                      Select External Ground
*/
#define ADC_MEMCTL4_VRSELM                                           0x00000080U
#define ADC_MEMCTL4_VRSELM_M                                         0x00000080U
#define ADC_MEMCTL4_VRSELM_S                                         7U
#define ADC_MEMCTL4_VRSELM_INTGND                                    0x00000000U
#define ADC_MEMCTL4_VRSELM_EXTGND                                    0x00000080U
/*

        Field:           VRSELP
        From..to bits:   8...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects positive voltage reference for ASC operation. VREFM must be connected to on-board ground when external reference option is selected.
                         Note: Writing value 0x3 defaults to INTREF.

        ENUMs:
            VDDIO:                       VDDIO reference
            EXTREF:                      External reference from AREF+/AREF- pins
            INTREF:                      Internal reference
*/
#define ADC_MEMCTL4_VRSELP_W                                         2U
#define ADC_MEMCTL4_VRSELP_M                                         0x00000300U
#define ADC_MEMCTL4_VRSELP_S                                         8U
#define ADC_MEMCTL4_VRSELP_VDDIO                                     0x00000000U
#define ADC_MEMCTL4_VRSELP_EXTREF                                    0x00000100U
#define ADC_MEMCTL4_VRSELP_INTREF                                    0x00000200U
/*

        Field:           STIME
        From..to bits:   12...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects the source of sample timer period between SCOMP0 and SCOMP1.

        ENUMs:
            SEL_SCOMP0:                  Select SCOMP0
            SEL_SCOMP1:                  Select SCOMP1
            SEL_SCOMP2:                  Select SCOMP2
*/
#define ADC_MEMCTL4_STIME_W                                          2U
#define ADC_MEMCTL4_STIME_M                                          0x00003000U
#define ADC_MEMCTL4_STIME_S                                          12U
#define ADC_MEMCTL4_STIME_SEL_SCOMP0                                 0x00000000U
#define ADC_MEMCTL4_STIME_SEL_SCOMP1                                 0x00001000U
#define ADC_MEMCTL4_STIME_SEL_SCOMP2                                 0x00002000U
/*

        Field:           AVGEN
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable hardware averaging.

        ENUMs:
            DIS:                         Averaging disabled.
            EN:                          Averaging enabled.
*/
#define ADC_MEMCTL4_AVGEN                                            0x00010000U
#define ADC_MEMCTL4_AVGEN_M                                          0x00010000U
#define ADC_MEMCTL4_AVGEN_S                                          16U
#define ADC_MEMCTL4_AVGEN_DIS                                        0x00000000U
#define ADC_MEMCTL4_AVGEN_EN                                         0x00010000U
/*

        Field:           TRG
        From..to bits:   24...24
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Trigger policy. Indicates if a trigger will be needed to step to the next MEMCTL in the sequence or to perform next conversion in the case of repeat single channel conversions.

        ENUMs:
            AUTO_NEXT:                   Next conversion is automatic
            TRIGGER_NEXT:                Next conversion requires a trigger
*/
#define ADC_MEMCTL4_TRG                                              0x01000000U
#define ADC_MEMCTL4_TRG_M                                            0x01000000U
#define ADC_MEMCTL4_TRG_S                                            24U
#define ADC_MEMCTL4_TRG_AUTO_NEXT                                    0x00000000U
#define ADC_MEMCTL4_TRG_TRIGGER_NEXT                                 0x01000000U
/*

        Field:           WCSEL
        From..to bits:   27...27
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Window Comparator Selection

        ENUMs:
            SEL_WC0:                     Select SEL_WC0
            SEL_WC1:                     Select WC1
*/
#define ADC_MEMCTL4_WCSEL                                            0x08000000U
#define ADC_MEMCTL4_WCSEL_M                                          0x08000000U
#define ADC_MEMCTL4_WCSEL_S                                          27U
#define ADC_MEMCTL4_WCSEL_SEL_WC0                                    0x00000000U
#define ADC_MEMCTL4_WCSEL_SEL_WC1                                    0x08000000U
/*

        Field:           WINCOMP
        From..to bits:   28...28
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable window comparator.

        ENUMs:
            DIS:                         Disable
            EN:                          Enable
*/
#define ADC_MEMCTL4_WINCOMP                                          0x10000000U
#define ADC_MEMCTL4_WINCOMP_M                                        0x10000000U
#define ADC_MEMCTL4_WINCOMP_S                                        28U
#define ADC_MEMCTL4_WINCOMP_DIS                                      0x00000000U
#define ADC_MEMCTL4_WINCOMP_EN                                       0x10000000U
/*

        Field:           FSR
        From..to bits:   29...29
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Full Scale Range

        ENUMs:
            FSR3P3:                      FSR is 3.3V
            FSR1P8:                      FSR is 1.8V
*/
#define ADC_MEMCTL4_FSR                                              0x20000000U
#define ADC_MEMCTL4_FSR_M                                            0x20000000U
#define ADC_MEMCTL4_FSR_S                                            29U
#define ADC_MEMCTL4_FSR_FSR3P3                                       0x00000000U
#define ADC_MEMCTL4_FSR_FSR1P8                                       0x20000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMCTL5
    Offset name:         ADC_O_MEMCTL5
    Relative address:    0x1194
    Description:         Conversion Memory Control Register 5.
                        CTL0.ENC must be set to 0 to write to this register.
    Default Value:       0x00000000

        Field:           CHANSEL
        From..to bits:   0...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Input channel select.

        ENUMs:
            CHAN_0:                      Selects channel 0
            CHAN_1:                      Selects channel 1
            CHAN_2:                      Selects channel 2
            CHAN_3:                      Selects channel 3
            CHAN_4:                      Selects channel 4
            CHAN_5:                      Selects channel 5
            CHAN_6:                      Selects channel 6
            CHAN_7:                      Selects channel 7
            CHAN_8:                      Selects channel 8
            CHAN_9:                      Selects channel 9
            CHAN_10:                     Selects channel 10
            CHAN_11:                     Selects channel 11
            CHAN_12:                     Selects channel 12
            CHAN_13:                     Selects channel 13
            CHAN_14:                     Selects channel 14
            CHAN_15:                     Selects channel 15
*/
#define ADC_MEMCTL5_CHANSEL_W                                        4U
#define ADC_MEMCTL5_CHANSEL_M                                        0x0000000FU
#define ADC_MEMCTL5_CHANSEL_S                                        0U
#define ADC_MEMCTL5_CHANSEL_CHAN_0                                   0x00000000U
#define ADC_MEMCTL5_CHANSEL_CHAN_1                                   0x00000001U
#define ADC_MEMCTL5_CHANSEL_CHAN_2                                   0x00000002U
#define ADC_MEMCTL5_CHANSEL_CHAN_3                                   0x00000003U
#define ADC_MEMCTL5_CHANSEL_CHAN_4                                   0x00000004U
#define ADC_MEMCTL5_CHANSEL_CHAN_5                                   0x00000005U
#define ADC_MEMCTL5_CHANSEL_CHAN_6                                   0x00000006U
#define ADC_MEMCTL5_CHANSEL_CHAN_7                                   0x00000007U
#define ADC_MEMCTL5_CHANSEL_CHAN_8                                   0x00000008U
#define ADC_MEMCTL5_CHANSEL_CHAN_9                                   0x00000009U
#define ADC_MEMCTL5_CHANSEL_CHAN_10                                  0x0000000AU
#define ADC_MEMCTL5_CHANSEL_CHAN_11                                  0x0000000BU
#define ADC_MEMCTL5_CHANSEL_CHAN_12                                  0x0000000CU
#define ADC_MEMCTL5_CHANSEL_CHAN_13                                  0x0000000DU
#define ADC_MEMCTL5_CHANSEL_CHAN_14                                  0x0000000EU
#define ADC_MEMCTL5_CHANSEL_CHAN_15                                  0x0000000FU
/*

        Field:           VRSELM
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects between External and Internal Ground

        ENUMs:
            INTGND:                      Select Internal Ground
            EXTGND:                      Select External Ground
*/
#define ADC_MEMCTL5_VRSELM                                           0x00000080U
#define ADC_MEMCTL5_VRSELM_M                                         0x00000080U
#define ADC_MEMCTL5_VRSELM_S                                         7U
#define ADC_MEMCTL5_VRSELM_INTGND                                    0x00000000U
#define ADC_MEMCTL5_VRSELM_EXTGND                                    0x00000080U
/*

        Field:           VRSELP
        From..to bits:   8...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects positive voltage reference for ASC operation. VREFM must be connected to on-board ground when external reference option is selected.
                         Note: Writing value 0x3 defaults to INTREF.

        ENUMs:
            VDDIO:                       VDDIO reference
            EXTREF:                      External reference from AREF+/AREF- pins
            INTREF:                      Internal reference
*/
#define ADC_MEMCTL5_VRSELP_W                                         2U
#define ADC_MEMCTL5_VRSELP_M                                         0x00000300U
#define ADC_MEMCTL5_VRSELP_S                                         8U
#define ADC_MEMCTL5_VRSELP_VDDIO                                     0x00000000U
#define ADC_MEMCTL5_VRSELP_EXTREF                                    0x00000100U
#define ADC_MEMCTL5_VRSELP_INTREF                                    0x00000200U
/*

        Field:           STIME
        From..to bits:   12...13
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Selects the source of sample timer period between SCOMP0 and SCOMP1.

        ENUMs:
            SEL_SCOMP0:                  Select SCOMP0
            SEL_SCOMP1:                  Select SCOMP1
            SEL_SCOMP2:                  Select SCOMP2
*/
#define ADC_MEMCTL5_STIME_W                                          2U
#define ADC_MEMCTL5_STIME_M                                          0x00003000U
#define ADC_MEMCTL5_STIME_S                                          12U
#define ADC_MEMCTL5_STIME_SEL_SCOMP0                                 0x00000000U
#define ADC_MEMCTL5_STIME_SEL_SCOMP1                                 0x00001000U
#define ADC_MEMCTL5_STIME_SEL_SCOMP2                                 0x00002000U
/*

        Field:           AVGEN
        From..to bits:   16...16
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable hardware averaging.

        ENUMs:
            DIS:                         Averaging disabled.
            EN:                          Averaging enabled.
*/
#define ADC_MEMCTL5_AVGEN                                            0x00010000U
#define ADC_MEMCTL5_AVGEN_M                                          0x00010000U
#define ADC_MEMCTL5_AVGEN_S                                          16U
#define ADC_MEMCTL5_AVGEN_DIS                                        0x00000000U
#define ADC_MEMCTL5_AVGEN_EN                                         0x00010000U
/*

        Field:           TRG
        From..to bits:   24...24
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Trigger policy. Indicates if a trigger will be needed to step to the next MEMCTL in the sequence or to perform next conversion in the case of repeat single channel conversions.

        ENUMs:
            AUTO_NEXT:                   Next conversion is automatic
            TRIGGER_NEXT:                Next conversion requires a trigger
*/
#define ADC_MEMCTL5_TRG                                              0x01000000U
#define ADC_MEMCTL5_TRG_M                                            0x01000000U
#define ADC_MEMCTL5_TRG_S                                            24U
#define ADC_MEMCTL5_TRG_AUTO_NEXT                                    0x00000000U
#define ADC_MEMCTL5_TRG_TRIGGER_NEXT                                 0x01000000U
/*

        Field:           WCSEL
        From..to bits:   27...27
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Window Comparator Selection

        ENUMs:
            SEL_WC0:                     Select SEL_WC0
            SEL_WC1:                     Select WC1
*/
#define ADC_MEMCTL5_WCSEL                                            0x08000000U
#define ADC_MEMCTL5_WCSEL_M                                          0x08000000U
#define ADC_MEMCTL5_WCSEL_S                                          27U
#define ADC_MEMCTL5_WCSEL_SEL_WC0                                    0x00000000U
#define ADC_MEMCTL5_WCSEL_SEL_WC1                                    0x08000000U
/*

        Field:           WINCOMP
        From..to bits:   28...28
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Enable window comparator.

        ENUMs:
            DIS:                         Disable
            EN:                          Enable
*/
#define ADC_MEMCTL5_WINCOMP                                          0x10000000U
#define ADC_MEMCTL5_WINCOMP_M                                        0x10000000U
#define ADC_MEMCTL5_WINCOMP_S                                        28U
#define ADC_MEMCTL5_WINCOMP_DIS                                      0x00000000U
#define ADC_MEMCTL5_WINCOMP_EN                                       0x10000000U
/*

        Field:           FSR
        From..to bits:   29...29
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Full Scale Range

        ENUMs:
            FSR3P3:                      FSR is 3.3V
            FSR1P8:                      FSR is 1.8V
*/
#define ADC_MEMCTL5_FSR                                              0x20000000U
#define ADC_MEMCTL5_FSR_M                                            0x20000000U
#define ADC_MEMCTL5_FSR_S                                            29U
#define ADC_MEMCTL5_FSR_FSR3P3                                       0x00000000U
#define ADC_MEMCTL5_FSR_FSR1P8                                       0x20000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES0
    Offset name:         ADC_O_MEMRES0
    Relative address:    0x1280
    Description:         Memory Result Register 0
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES0_DATA_W                                           16U
#define ADC_MEMRES0_DATA_M                                           0x0000FFFFU
#define ADC_MEMRES0_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES1
    Offset name:         ADC_O_MEMRES1
    Relative address:    0x1284
    Description:         Memory Result Register 1
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES1_DATA_W                                           16U
#define ADC_MEMRES1_DATA_M                                           0x0000FFFFU
#define ADC_MEMRES1_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES2
    Offset name:         ADC_O_MEMRES2
    Relative address:    0x1288
    Description:         Memory Result Register 2
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES2_DATA_W                                           16U
#define ADC_MEMRES2_DATA_M                                           0x0000FFFFU
#define ADC_MEMRES2_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES3
    Offset name:         ADC_O_MEMRES3
    Relative address:    0x128C
    Description:         Memory Result Register 3
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES3_DATA_W                                           16U
#define ADC_MEMRES3_DATA_M                                           0x0000FFFFU
#define ADC_MEMRES3_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES4
    Offset name:         ADC_O_MEMRES4
    Relative address:    0x1290
    Description:         Memory Result Register 4
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES4_DATA_W                                           16U
#define ADC_MEMRES4_DATA_M                                           0x0000FFFFU
#define ADC_MEMRES4_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES5
    Offset name:         ADC_O_MEMRES5
    Relative address:    0x1294
    Description:         Memory Result Register 5
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES5_DATA_W                                           16U
#define ADC_MEMRES5_DATA_M                                           0x0000FFFFU
#define ADC_MEMRES5_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES6
    Offset name:         ADC_O_MEMRES6
    Relative address:    0x1298
    Description:         Memory Result Register 6
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES6_DATA_W                                           16U
#define ADC_MEMRES6_DATA_M                                           0x0000FFFFU
#define ADC_MEMRES6_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES7
    Offset name:         ADC_O_MEMRES7
    Relative address:    0x129C
    Description:         Memory Result Register 7
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES7_DATA_W                                           16U
#define ADC_MEMRES7_DATA_M                                           0x0000FFFFU
#define ADC_MEMRES7_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES8
    Offset name:         ADC_O_MEMRES8
    Relative address:    0x12A0
    Description:         Memory Result Register 8
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES8_DATA_W                                           16U
#define ADC_MEMRES8_DATA_M                                           0x0000FFFFU
#define ADC_MEMRES8_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES9
    Offset name:         ADC_O_MEMRES9
    Relative address:    0x12A4
    Description:         Memory Result Register 9
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES9_DATA_W                                           16U
#define ADC_MEMRES9_DATA_M                                           0x0000FFFFU
#define ADC_MEMRES9_DATA_S                                           0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES10
    Offset name:         ADC_O_MEMRES10
    Relative address:    0x12A8
    Description:         Memory Result Register 10
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES10_DATA_W                                          16U
#define ADC_MEMRES10_DATA_M                                          0x0000FFFFU
#define ADC_MEMRES10_DATA_S                                          0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES11
    Offset name:         ADC_O_MEMRES11
    Relative address:    0x12AC
    Description:         Memory Result Register 11
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES11_DATA_W                                          16U
#define ADC_MEMRES11_DATA_M                                          0x0000FFFFU
#define ADC_MEMRES11_DATA_S                                          0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES12
    Offset name:         ADC_O_MEMRES12
    Relative address:    0x12B0
    Description:         Memory Result Register 12
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES12_DATA_W                                          16U
#define ADC_MEMRES12_DATA_M                                          0x0000FFFFU
#define ADC_MEMRES12_DATA_S                                          0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES13
    Offset name:         ADC_O_MEMRES13
    Relative address:    0x12B4
    Description:         Memory Result Register 13
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES13_DATA_W                                          16U
#define ADC_MEMRES13_DATA_M                                          0x0000FFFFU
#define ADC_MEMRES13_DATA_S                                          0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES14
    Offset name:         ADC_O_MEMRES14
    Relative address:    0x12B8
    Description:         Memory Result Register 14
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES14_DATA_W                                          16U
#define ADC_MEMRES14_DATA_M                                          0x0000FFFFU
#define ADC_MEMRES14_DATA_S                                          0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       MEMRES15
    Offset name:         ADC_O_MEMRES15
    Relative address:    0x12BC
    Description:         Memory Result Register 15
    Default Value:       NA

        Field:           DATA
        From..to bits:   0...15
        DefaultValue:    NA
        Access type:     read-only
        Description:     If DF = 0, unsigned binary:
                         The conversion results are right aligned. In 10 and 8 bit modes, the unused MSB bits are forced to 0.
                         If DF = 1, 2s-complement format:
                         The conversion results are left aligned. In 10 and 8 bit modes, the unused LSB bits are forced to 0.
                         The data is stored in the right-justified format and is converted to the left-justified 2s-complement format during read back.


*/
#define ADC_MEMRES15_DATA_W                                          16U
#define ADC_MEMRES15_DATA_M                                          0x0000FFFFU
#define ADC_MEMRES15_DATA_S                                          0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       STA
    Offset name:         ADC_O_STA
    Relative address:    0x1340
    Description:         Status Register
    Default Value:       0x00000000

        Field:           BUSY
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Busy. This bit indicates that an active ADC sample or conversion operation is in progress.

        ENUMs:
            ACTIVE:                      ADC sampling or conversion is in progress.
            IDLE:                        No ADC sampling or conversion in progress.
*/
#define ADC_STA_BUSY                                                 0x00000001U
#define ADC_STA_BUSY_M                                               0x00000001U
#define ADC_STA_BUSY_S                                               0U
#define ADC_STA_BUSY_ACTIVE                                          0x00000001U
#define ADC_STA_BUSY_IDLE                                            0x00000000U
/*

        Field:           ASCACT
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     ASC active

        ENUMs:
            ACTIVE:                      ASC active
            IDLE:                        Idle or done
*/
#define ADC_STA_ASCACT                                               0x00000004U
#define ADC_STA_ASCACT_M                                             0x00000004U
#define ADC_STA_ASCACT_S                                             2U
#define ADC_STA_ASCACT_ACTIVE                                        0x00000004U
#define ADC_STA_ASCACT_IDLE                                          0x00000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST0
    Offset name:         ADC_O_TEST0
    Relative address:    0x1E00
    Description:         Test 0 register. This is used to select ADC internal analog signals on ATEST0 and ATEST1.
    Default Value:       0x00000000

        Field:           ATEST0_MUXSEL
        From..to bits:   0...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     This is used to select analog signal on ATEST0. The undefined values are reserved and must not be used.

*/
#define ADC_TEST0_ATEST0_MUXSEL_W                                    3U
#define ADC_TEST0_ATEST0_MUXSEL_M                                    0x00000007U
#define ADC_TEST0_ATEST0_MUXSEL_S                                    0U
/*

        Field:           ATEST1_MUXSEL
        From..to bits:   8...10
        DefaultValue:    0x0
        Access type:     read-write
        Description:     This is used to select analog signal on ATEST1. The undefined values are reserved and must not be used.

*/
#define ADC_TEST0_ATEST1_MUXSEL_W                                    3U
#define ADC_TEST0_ATEST1_MUXSEL_M                                    0x00000700U
#define ADC_TEST0_ATEST1_MUXSEL_S                                    8U
/*

        Field:           ATEST1_EN
        From..to bits:   29...29
        DefaultValue:    0x0
        Access type:     read-write
        Description:     ATEST1 enable.

        ENUMs:
            DIS:                         Disable
            EN:                          Enable
*/
#define ADC_TEST0_ATEST1_EN                                          0x20000000U
#define ADC_TEST0_ATEST1_EN_M                                        0x20000000U
#define ADC_TEST0_ATEST1_EN_S                                        29U
#define ADC_TEST0_ATEST1_EN_DIS                                      0x00000000U
#define ADC_TEST0_ATEST1_EN_EN                                       0x20000000U
/*

        Field:           ATEST0_EN
        From..to bits:   30...30
        DefaultValue:    0x0
        Access type:     read-write
        Description:     ATEST0 enable.



        ENUMs:
            DIS:                         Disable
            EN:                          Enable
*/
#define ADC_TEST0_ATEST0_EN                                          0x40000000U
#define ADC_TEST0_ATEST0_EN_M                                        0x40000000U
#define ADC_TEST0_ATEST0_EN_S                                        30U
#define ADC_TEST0_ATEST0_EN_DIS                                      0x00000000U
#define ADC_TEST0_ATEST0_EN_EN                                       0x40000000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST1
    Offset name:         ADC_O_TEST1
    Relative address:    0x1E04
    Description:         Test 1 register. This is used to select ADC internal signals on DTB.
    Default Value:       0x00000000

        Field:           DTB_MUXSEL
        From..to bits:   0...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     DTB mux select.

*/
#define ADC_TEST1_DTB_MUXSEL_W                                       5U
#define ADC_TEST1_DTB_MUXSEL_M                                       0x0000001FU
#define ADC_TEST1_DTB_MUXSEL_S                                       0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST2
    Offset name:         ADC_O_TEST2
    Relative address:    0x1E08
    Description:         Test 1 register. This is used to select ADC internal signals on DTB.
    Default Value:       0x00000000

        Field:           CPTESTEN
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Charge Pump Test Enable

*/
#define ADC_TEST2_CPTESTEN                                           0x00000001U
#define ADC_TEST2_CPTESTEN_M                                         0x00000001U
#define ADC_TEST2_CPTESTEN_S                                         0U
/*

        Field:           BOOSTENZ
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Boost Enable

*/
#define ADC_TEST2_BOOSTENZ                                           0x00000002U
#define ADC_TEST2_BOOSTENZ_M                                         0x00000002U
#define ADC_TEST2_BOOSTENZ_S                                         1U
/*

        Field:           CMPCLK
        From..to bits:   2...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Comparator clock and CDAC clock control

*/
#define ADC_TEST2_CMPCLK_W                                           3U
#define ADC_TEST2_CMPCLK_M                                           0x0000001CU
#define ADC_TEST2_CMPCLK_S                                           2U
/*

        Field:           SPARE
        From..to bits:   5...7
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Spare bits

*/
#define ADC_TEST2_SPARE_W                                            3U
#define ADC_TEST2_SPARE_M                                            0x000000E0U
#define ADC_TEST2_SPARE_S                                            5U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST3
    Offset name:         ADC_O_TEST3
    Relative address:    0x1E0C
    Description:         ADC CAL Accumulation Register
    Default Value:       0x00000000

        Field:           CAL_ACUML
        From..to bits:   0...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Accumulation of # samples during Calibration step

*/
#define ADC_TEST3_CAL_ACUML_W                                        32U
#define ADC_TEST3_CAL_ACUML_M                                        0xFFFFFFFFU
#define ADC_TEST3_CAL_ACUML_S                                        0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST4
    Offset name:         ADC_O_TEST4
    Relative address:    0x1E10
    Description:         CAL Control register: Average Sample count, Step number, Recal En and Debug option to override ull_usc_ulpadchp_dft_i<26:0>.
    Default Value:       0x00000000

        Field:           CAL_STEP_SEL
        From..to bits:   16...21
        DefaultValue:    0x0
        Access type:     read-write
        Description:     ADC CAL STEP SELECTION

*/
#define ADC_TEST4_CAL_STEP_SEL_W                                     6U
#define ADC_TEST4_CAL_STEP_SEL_M                                     0x003F0000U
#define ADC_TEST4_CAL_STEP_SEL_S                                     16U
/*

        Field:           CAL_MODE_EN
        From..to bits:   24...24
        DefaultValue:    0x0
        Access type:     read-write
        Description:     ADC CDAC Calibration mode enable

*/
#define ADC_TEST4_CAL_MODE_EN                                        0x01000000U
#define ADC_TEST4_CAL_MODE_EN_M                                      0x01000000U
#define ADC_TEST4_CAL_MODE_EN_S                                      24U
/*

        Field:           HW_STEP_SEL_DIS
        From..to bits:   31...31
        DefaultValue:    0x0
        Access type:     read-write
        Description:     By Enabling this bit, DLC written value overwritten of ull_usc_ulpadchp_dft_i<26:0> from TEST7 regsiter.
                         This is for debug.

*/
#define ADC_TEST4_HW_STEP_SEL_DIS                                    0x80000000U
#define ADC_TEST4_HW_STEP_SEL_DIS_M                                  0x80000000U
#define ADC_TEST4_HW_STEP_SEL_DIS_S                                  31U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST5
    Offset name:         ADC_O_TEST5
    Relative address:    0x1E14
    Description:         This regsiter updated ull_usc_ulpadchp_dft_i[26:0] value  if Test 5: HW_STEP_SEL_DIS bit enable
    Default Value:       0x00000000

        Field:           CAL_CAP_CTL
        From..to bits:   0...9
        DefaultValue:    0x0
        Access type:     read-write
        Description:     This regsiter updated ull_usc_ulpadchp_dft_i[26:0] value  if Test 5: HW_STEP_SEL_DIS bit enabled
                         ull_usc_ulpadchp_dft_i[26:0]

*/
#define ADC_TEST5_CAL_CAP_CTL_W                                      10U
#define ADC_TEST5_CAL_CAP_CTL_M                                      0x000003FFU
#define ADC_TEST5_CAL_CAP_CTL_S                                      0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST6
    Offset name:         ADC_O_TEST6
    Relative address:    0x1E18
    Description:         Test 6 register. This register is used to hold static trim values.
    Default Value:       NA

        Field:           CMPIBIAS
        From..to bits:   0...1
        DefaultValue:    NA
        Access type:     read-write
        Description:     ADC comparator Ibias programmability

*/
#define ADC_TEST6_CMPIBIAS_W                                         2U
#define ADC_TEST6_CMPIBIAS_M                                         0x00000003U
#define ADC_TEST6_CMPIBIAS_S                                         0U
/*

        Field:           CMPDLY
        From..to bits:   2...3
        DefaultValue:    NA
        Access type:     read-write
        Description:     Comparator delay programmability

*/
#define ADC_TEST6_CMPDLY_W                                           2U
#define ADC_TEST6_CMPDLY_M                                           0x0000000CU
#define ADC_TEST6_CMPDLY_S                                           2U
/*

        Field:           IBPROG
        From..to bits:   4...5
        DefaultValue:    NA
        Access type:     read-write
        Description:     Increase bias current in REFBUF for higher bandwidth

*/
#define ADC_TEST6_IBPROG_W                                           2U
#define ADC_TEST6_IBPROG_M                                           0x00000030U
#define ADC_TEST6_IBPROG_S                                           4U
/*

        Field:           RESPROG
        From..to bits:   6...7
        DefaultValue:    NA
        Access type:     read-write
        Description:     Resistor programmability to adjust REFBUF settling time

*/
#define ADC_TEST6_RESPROG_W                                          2U
#define ADC_TEST6_RESPROG_M                                          0x000000C0U
#define ADC_TEST6_RESPROG_S                                          6U
/*

        Field:           RCEN
        From..to bits:   8...8
        DefaultValue:    NA
        Access type:     read-write
        Description:     REFBUF RC Filter enable

*/
#define ADC_TEST6_RCEN                                               0x00000100U
#define ADC_TEST6_RCEN_M                                             0x00000100U
#define ADC_TEST6_RCEN_S                                             8U
/*

        Field:           SPARE
        From..to bits:   9...9
        DefaultValue:    NA
        Access type:     read-write
        Description:     Spare bits

*/
#define ADC_TEST6_SPARE                                              0x00000200U
#define ADC_TEST6_SPARE_M                                            0x00000200U
#define ADC_TEST6_SPARE_S                                            9U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST7
    Offset name:         ADC_O_TEST7
    Relative address:    0x1E1C
    Description:         Test 7 register. This register is used the configuration/output values of upper 32 CDAC trim bits.
    Default Value:       NA

        Field:           CFG0
        From..to bits:   0...31
        DefaultValue:    NA
        Access type:     read-write
        Description:     Lower 32 bits of CDAC trim configuration.
                         Post trim mapping, this would be overwritten with lower 32 CDAC trim bits driven to MSIP

*/
#define ADC_TEST7_CFG0_W                                             32U
#define ADC_TEST7_CFG0_M                                             0xFFFFFFFFU
#define ADC_TEST7_CFG0_S                                             0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST8
    Offset name:         ADC_O_TEST8
    Relative address:    0x1E20
    Description:         Test 8 register. This register is used the configuration/output values of middle 32 CDAC trim bits.
    Default Value:       NA

        Field:           CFG1
        From..to bits:   0...31
        DefaultValue:    NA
        Access type:     read-write
        Description:     Middle 32 bits of CDAC trim configuration.
                         Post trim mapping, this would be overwritten with middle 32 CDAC trim bits driven to MSIP

*/
#define ADC_TEST8_CFG1_W                                             32U
#define ADC_TEST8_CFG1_M                                             0xFFFFFFFFU
#define ADC_TEST8_CFG1_S                                             0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST9
    Offset name:         ADC_O_TEST9
    Relative address:    0x1E24
    Description:         Test 9 register. This register is used the configuration/output values of upper 32 CDAC trim bits.
    Default Value:       NA

        Field:           CFG2
        From..to bits:   0...4
        DefaultValue:    NA
        Access type:     read-write
        Description:     Upper 5 bits of CDAC trim configuration.
                         Post trim mapping, this would be overwritten with upper 5 CDAC trim bits driven to MSIP

*/
#define ADC_TEST9_CFG2_W                                             5U
#define ADC_TEST9_CFG2_M                                             0x0000001FU
#define ADC_TEST9_CFG2_S                                             0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST10
    Offset name:         ADC_O_TEST10
    Relative address:    0x1E28
    Description:         Test 10 register. This register is used to override the fuse bits and use values in TEST7/TEST8/TEST9 as CDAC trims.
    Default Value:       NA

        Field:           FUSEOVRD
        From..to bits:   0...9
        DefaultValue:    NA
        Access type:     read-write
        Description:     Override fuse bits

        ENUMs:
            CM11:                        CM11 CDAC capacitor trim will be driven with the value in TEST7[6:0].
            OFFSET:                      Offset trims will be driven with values in {TEST9.CFG2[4:0], TEST8.CFG1[31]}
            CBAL:                        CBAL CDAC capacitor trim will be driven with the value in TEST9[30:24].
            CM10:                        CM11 CDAC capacitor trim will be driven with the value in TEST7[13:7].
*/
#define ADC_TEST10_FUSEOVRD_W                                        10U
#define ADC_TEST10_FUSEOVRD_M                                        0x000003FFU
#define ADC_TEST10_FUSEOVRD_S                                        0U
#define ADC_TEST10_FUSEOVRD_CM11                                     0x00000001U
#define ADC_TEST10_FUSEOVRD_OFFSET                                   0x00000200U
#define ADC_TEST10_FUSEOVRD_CBAL                                     0x00000100U
#define ADC_TEST10_FUSEOVRD_CM10                                     0x00000002U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST11
    Offset name:         ADC_O_TEST11
    Relative address:    0x1E2C
    Description:         Test 11 register. This register holds the fuse values used for CDAC trims.
    Default Value:       NA

        Field:           FUSE
        From..to bits:   0...31
        DefaultValue:    NA
        Access type:     read-write
        Description:     CDAC trim values stored in fuse

*/
#define ADC_TEST11_FUSE_W                                            32U
#define ADC_TEST11_FUSE_M                                            0xFFFFFFFFU
#define ADC_TEST11_FUSE_S                                            0U


/*-----------------------------------REGISTER------------------------------------
    Register name:       TEST12
    Offset name:         ADC_O_TEST12
    Relative address:    0x1E30
    Description:         Test 12 register. This register holds the override enable and override values for channel select signal
    Default Value:       NA

        Field:           OVRDEN
        From..to bits:   0...2
        DefaultValue:    NA
        Access type:     read-write
        Description:     Override enable for channel select. Bit 0 for channel 12, Bit 1 for channel 13 and Bit 2 reserved for future use.

*/
#define ADC_TEST12_OVRDEN_W                                          3U
#define ADC_TEST12_OVRDEN_M                                          0x00000007U
#define ADC_TEST12_OVRDEN_S                                          0U
/*

        Field:           OVRDVAL
        From..to bits:   3...5
        DefaultValue:    NA
        Access type:     read-write
        Description:     Override value for channel select. Bit 0 for channel 12, Bit 1 for channel 13 and Bit 2 reserved for future use.

*/
#define ADC_TEST12_OVRDVAL_W                                         3U
#define ADC_TEST12_OVRDVAL_M                                         0x00000038U
#define ADC_TEST12_OVRDVAL_S                                         3U


/*-----------------------------------REGISTER------------------------------------
    Register name:       FCLKCFG
    Offset name:         ADC_O_FCLKCFG
    Relative address:    0x1F14
    Description:         Functional Clock Configuration Register
    Default Value:       NA

        Field:           INTREFMASK
        From..to bits:   13...13
        DefaultValue:    NA
        Access type:     read-write
        Description:     Masks Internal Reference selection while generating clock.
                         Generates conversion clock with frequency designed for EXTREF/VDDIO references.

        ENUMs:
            DIS:                         Internal Reference selection is not masked
            EN:                          Mask Internal Reference Selection
*/
#define ADC_FCLKCFG_INTREFMASK                                       0x00002000U
#define ADC_FCLKCFG_INTREFMASK_M                                     0x00002000U
#define ADC_FCLKCFG_INTREFMASK_S                                     13U
#define ADC_FCLKCFG_INTREFMASK_DIS                                   0x00000000U
#define ADC_FCLKCFG_INTREFMASK_EN                                    0x00002000U
/*

        Field:           EXTREFMASK
        From..to bits:   14...14
        DefaultValue:    NA
        Access type:     read-write
        Description:     Masks External Reference selection while generating clock.
                         Generates conversion clock with frequency designed for internal reference voltage.


        ENUMs:
            HFXT52M:                     HFXT Frequency is 52MHz
            HFXT40M:                     HFXT Frequency is 40MHz
*/
#define ADC_FCLKCFG_EXTREFMASK                                       0x00004000U
#define ADC_FCLKCFG_EXTREFMASK_M                                     0x00004000U
#define ADC_FCLKCFG_EXTREFMASK_S                                     14U
#define ADC_FCLKCFG_EXTREFMASK_HFXT52M                               0x00000000U
#define ADC_FCLKCFG_EXTREFMASK_HFXT40M                               0x00004000U
/*

        Field:           ADCFCLKSEL
        From..to bits:   16...16
        DefaultValue:    NA
        Access type:     read-write
        Description:     ADC Functional Clock Selection

        ENUMs:
            PLL:                         PLL Clock
            HFXT:                        HFXT Clock
*/
#define ADC_FCLKCFG_ADCFCLKSEL                                       0x00010000U
#define ADC_FCLKCFG_ADCFCLKSEL_M                                     0x00010000U
#define ADC_FCLKCFG_ADCFCLKSEL_S                                     16U
#define ADC_FCLKCFG_ADCFCLKSEL_PLL                                   0x00000000U
#define ADC_FCLKCFG_ADCFCLKSEL_HFXT                                  0x00010000U
/*

        Field:           ADCFCLKEN
        From..to bits:   18...18
        DefaultValue:    NA
        Access type:     read-write
        Description:     ADC Functional Clock Enable


        ENUMs:
            DIS:                         Clock is disabled
            EN:                          Clock is enabled
*/
#define ADC_FCLKCFG_ADCFCLKEN                                        0x00040000U
#define ADC_FCLKCFG_ADCFCLKEN_M                                      0x00040000U
#define ADC_FCLKCFG_ADCFCLKEN_S                                      18U
#define ADC_FCLKCFG_ADCFCLKEN_DIS                                    0x00000000U
#define ADC_FCLKCFG_ADCFCLKEN_EN                                     0x00040000U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CLK_EN
    Offset name:         ADC_O_CLK_EN
    Relative address:    0x2000
    Description:
    Default Value:       NA

        Field:           CLK_EN_STATUS
        From..to bits:   0...0
        DefaultValue:    NA
        Access type:     read-write
        Description:     Clock Enable

        ENUMs:
            DIS:                         Disable ADC Clock
            EN:                          Enable ADC Clock
*/
#define ADC_CLK_EN_CLK_EN_STATUS                                     0x00000001U
#define ADC_CLK_EN_CLK_EN_STATUS_M                                   0x00000001U
#define ADC_CLK_EN_CLK_EN_STATUS_S                                   0U
#define ADC_CLK_EN_CLK_EN_STATUS_DIS                                 0x00000000U
#define ADC_CLK_EN_CLK_EN_STATUS_EN                                  0x00000001U

#endif /* __HW_ADC_H__*/
