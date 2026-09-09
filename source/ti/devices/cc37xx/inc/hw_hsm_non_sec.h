/******************************************************************************
*  Filename:       hw_hsm_non_sec.h
*
*  Description:    Defines and prototypes for the HSM_NON_SEC peripheral.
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
#ifndef __HW_HSM_NON_SEC_H__
#define __HW_HSM_NON_SEC_H__
/*-------------------------------------------------------------------------------

This section defines the register offsets of the HSM_NON_SEC component

--------------------------------------------------------------------------------- */

//Clock Control
#define HSM_NON_SEC_O_CLKCTL                                         0x00000000U

//PKA Abort Control
#define HSM_NON_SEC_O_PKACTL                                         0x00000004U

//HSM Status Register
#define HSM_NON_SEC_O_STA                                            0x00000008U

//RAM Clear Status
#define HSM_NON_SEC_O_RAMCLRSTA                                      0x0000000CU

//CRNG BIST Control
#define HSM_NON_SEC_O_CRNGBIST                                       0x00000010U



/*-----------------------------------REGISTER------------------------------------
    Register name:       CLKCTL
    Offset name:         HSM_NON_SEC_O_CLKCTL
    Relative address:    0x0
    Description:         Clock Control.

                        This register is used for enabling clock to the module

    Default Value:       0x00000000

        Field:           CLKGO
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Write this bit to enable clock to the module




        ENUMs:
            EN:                          Write 1b to enable clock
            DIS:                         Write 0b to disable clock

*/
#define HSM_NON_SEC_CLKCTL_CLKGO                                     0x00000001U
#define HSM_NON_SEC_CLKCTL_CLKGO_M                                   0x00000001U
#define HSM_NON_SEC_CLKCTL_CLKGO_S                                   0U
#define HSM_NON_SEC_CLKCTL_CLKGO_EN                                  0x00000001U
#define HSM_NON_SEC_CLKCTL_CLKGO_DIS                                 0x00000000U
/*

        Field:           HIFCLKGO
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Write this bit to enable host interface clock



        ENUMs:
            EN:                          Write 1b to enable clock
            DIS:                         Write 0b to disable clock

*/
#define HSM_NON_SEC_CLKCTL_HIFCLKGO                                  0x00000002U
#define HSM_NON_SEC_CLKCTL_HIFCLKGO_M                                0x00000002U
#define HSM_NON_SEC_CLKCTL_HIFCLKGO_S                                1U
#define HSM_NON_SEC_CLKCTL_HIFCLKGO_EN                               0x00000002U
#define HSM_NON_SEC_CLKCTL_HIFCLKGO_DIS                              0x00000000U
/*

        Field:           CNTCLKGO
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Write this bit to enable counter clock

        ENUMs:
            DIS:                         Write 0b to disable clock

            EN:                          Write 1b to enable clock
*/
#define HSM_NON_SEC_CLKCTL_CNTCLKGO                                  0x00000004U
#define HSM_NON_SEC_CLKCTL_CNTCLKGO_M                                0x00000004U
#define HSM_NON_SEC_CLKCTL_CNTCLKGO_S                                2U
#define HSM_NON_SEC_CLKCTL_CNTCLKGO_DIS                              0x00000000U
#define HSM_NON_SEC_CLKCTL_CNTCLKGO_EN                               0x00000004U
/*

        Field:           CLKGOM3
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     M3 writes this bit to enable clock to the module

        ENUMs:
            DIS:                         Write 0b to disable clock

            EN:                          Write 1b to enable clock
*/
#define HSM_NON_SEC_CLKCTL_CLKGOM3                                   0x00000008U
#define HSM_NON_SEC_CLKCTL_CLKGOM3_M                                 0x00000008U
#define HSM_NON_SEC_CLKCTL_CLKGOM3_S                                 3U
#define HSM_NON_SEC_CLKCTL_CLKGOM3_DIS                               0x00000000U
#define HSM_NON_SEC_CLKCTL_CLKGOM3_EN                                0x00000008U
/*

        Field:           HIFCLKGOM3
        From..to bits:   4...4
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Write this bit to enable host interface clock

        ENUMs:
            EN:                          Write 1b to enable clock
            DIS:                         Write 0b to disable clock

*/
#define HSM_NON_SEC_CLKCTL_HIFCLKGOM3                                0x00000010U
#define HSM_NON_SEC_CLKCTL_HIFCLKGOM3_M                              0x00000010U
#define HSM_NON_SEC_CLKCTL_HIFCLKGOM3_S                              4U
#define HSM_NON_SEC_CLKCTL_HIFCLKGOM3_EN                             0x00000010U
#define HSM_NON_SEC_CLKCTL_HIFCLKGOM3_DIS                            0x00000000U
/*

        Field:           CNTCLKGOM3
        From..to bits:   5...5
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Write this bit to enable counter clock

        ENUMs:
            DIS:                         Write 0b to disable clock

            EN:                          Write 1b to enable clock
*/
#define HSM_NON_SEC_CLKCTL_CNTCLKGOM3                                0x00000020U
#define HSM_NON_SEC_CLKCTL_CNTCLKGOM3_M                              0x00000020U
#define HSM_NON_SEC_CLKCTL_CNTCLKGOM3_S                              5U
#define HSM_NON_SEC_CLKCTL_CNTCLKGOM3_DIS                            0x00000000U
#define HSM_NON_SEC_CLKCTL_CNTCLKGOM3_EN                             0x00000020U
/*

        Field:           CLKBUSY
        From..to bits:   6...6
        DefaultValue:    0x0
        Access type:     read-only
        Description:     when 1b, indicates that the module is active and busy with processing data and tokens.

*/
#define HSM_NON_SEC_CLKCTL_CLKBUSY                                   0x00000040U
#define HSM_NON_SEC_CLKCTL_CLKBUSY_M                                 0x00000040U
#define HSM_NON_SEC_CLKCTL_CLKBUSY_S                                 6U
/*

        Field:           HIFCLKBUSY
        From..to bits:   7...7
        DefaultValue:    0x0
        Access type:     read-only
        Description:     When 1b indicates the Host interface is active and busy with Host bus transfers.

*/
#define HSM_NON_SEC_CLKCTL_HIFCLKBUSY                                0x00000080U
#define HSM_NON_SEC_CLKCTL_HIFCLKBUSY_M                              0x00000080U
#define HSM_NON_SEC_CLKCTL_HIFCLKBUSY_S                              7U
/*

        Field:           CTRCLKBUSY
        From..to bits:   8...8
        DefaultValue:    0x0
        Access type:     read-only
        Description:     When 1b, indicates that the counter clock domain is active. This signal is always asserted (set to '1'), except when the
                         counter module is in reset (ctr_reset_n set to '0').

*/
#define HSM_NON_SEC_CLKCTL_CTRCLKBUSY                                0x00000100U
#define HSM_NON_SEC_CLKCTL_CTRCLKBUSY_M                              0x00000100U
#define HSM_NON_SEC_CLKCTL_CTRCLKBUSY_S                              8U


/*-----------------------------------REGISTER------------------------------------
    Register name:       PKACTL
    Offset name:         HSM_NON_SEC_O_PKACTL
    Relative address:    0x4
    Description:         PKA Abort Control.

                        This register is used for aborting PKA operation.
    Default Value:       0x00000000

        Field:           ABORTNS
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Write 1 to this bit to abort PKA operation


        ENUMs:
            ABORT:                       Set to 1, to abort PKA operation
*/
#define HSM_NON_SEC_PKACTL_ABORTNS                                   0x00000001U
#define HSM_NON_SEC_PKACTL_ABORTNS_M                                 0x00000001U
#define HSM_NON_SEC_PKACTL_ABORTNS_S                                 0U
#define HSM_NON_SEC_PKACTL_ABORTNS_ABORT                             0x00000001U


/*-----------------------------------REGISTER------------------------------------
    Register name:       STA
    Offset name:         HSM_NON_SEC_O_STA
    Relative address:    0x8
    Description:         HSM Status Register.

                        This register provides EIP130 status

    Default Value:       0x00000000

        Field:           FATALERR
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     If active (set to 1b), EIP130 detected a fatal error and stops operation. fatal error can happen when CRC on firmware ROM fails or selftest fails.

*/
#define HSM_NON_SEC_STA_FATALERR                                     0x00000004U
#define HSM_NON_SEC_STA_FATALERR_M                                   0x00000004U
#define HSM_NON_SEC_STA_FATALERR_S                                   2U
/*

        Field:           PWRMOD
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-only
        Description:     Power mode value 1'b1 indicates hsm is in sleep and value 1'b0 indicates hsm is out of sleep.

*/
#define HSM_NON_SEC_STA_PWRMOD                                       0x00000008U
#define HSM_NON_SEC_STA_PWRMOD_M                                     0x00000008U
#define HSM_NON_SEC_STA_PWRMOD_S                                     3U


/*-----------------------------------REGISTER------------------------------------
    Register name:       RAMCLRSTA
    Offset name:         HSM_NON_SEC_O_RAMCLRSTA
    Relative address:    0xC
    Description:         RAM Clear Status.

                        This register stores status of asset clear indication.

    Default Value:       0x00000000

        Field:           OTPCLR
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     If active (set to 1b), it indicates that auto clear of OTP on reset release has been completed.

*/
#define HSM_NON_SEC_RAMCLRSTA_OTPCLR                                 0x00000001U
#define HSM_NON_SEC_RAMCLRSTA_OTPCLR_M                               0x00000001U
#define HSM_NON_SEC_RAMCLRSTA_OTPCLR_S                               0U
/*

        Field:           DTAMCLR
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-only
        Description:     If active (set to 1b), it indicates that auto clear of Dataram on reset release has been completed.

*/
#define HSM_NON_SEC_RAMCLRSTA_DTAMCLR                                0x00000002U
#define HSM_NON_SEC_RAMCLRSTA_DTAMCLR_M                              0x00000002U
#define HSM_NON_SEC_RAMCLRSTA_DTAMCLR_S                              1U


/*-----------------------------------REGISTER------------------------------------
    Register name:       CRNGBIST
    Offset name:         HSM_NON_SEC_O_CRNGBIST
    Relative address:    0x10
    Description:         CRNG BIST Control.

                        This register is used for CRNG bist control

    Default Value:       0x00000000

        Field:           CMPLT
        From..to bits:   0...0
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CRNG BIST complete signal. Active HIGH signals that BIST checks are completed. Mirrors the status[1] bit of the CRNG core

*/
#define HSM_NON_SEC_CRNGBIST_CMPLT                                   0x00000001U
#define HSM_NON_SEC_CRNGBIST_CMPLT_M                                 0x00000001U
#define HSM_NON_SEC_CRNGBIST_CMPLT_S                                 0U
/*

        Field:           RDY
        From..to bits:   1...1
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CRNG BIST ready signal. Active HIGH signals that BIST and health checks are complete.


*/
#define HSM_NON_SEC_CRNGBIST_RDY                                     0x00000002U
#define HSM_NON_SEC_CRNGBIST_RDY_M                                   0x00000002U
#define HSM_NON_SEC_CRNGBIST_RDY_S                                   1U
/*

        Field:           ERR
        From..to bits:   2...2
        DefaultValue:    0x0
        Access type:     read-only
        Description:     CRNG BIST error signal. Active HIGH signals indicate detected BIST and/or health error. Mirrors the status[2] bit of the CRNG core.

*/
#define HSM_NON_SEC_CRNGBIST_ERR                                     0x00000004U
#define HSM_NON_SEC_CRNGBIST_ERR_M                                   0x00000004U
#define HSM_NON_SEC_CRNGBIST_ERR_S                                   2U
/*

        Field:           RSTRT
        From..to bits:   3...3
        DefaultValue:    0x0
        Access type:     read-write
        Description:     Active HIGH will trigger BIST to be restarted. Only has this effect when the CRNG core is idle and crng_bist_ready is asserted

        ENUMs:
            DIS:                         Write 0b to disable

            EN:                          Write 1b to enable
*/
#define HSM_NON_SEC_CRNGBIST_RSTRT                                   0x00000008U
#define HSM_NON_SEC_CRNGBIST_RSTRT_M                                 0x00000008U
#define HSM_NON_SEC_CRNGBIST_RSTRT_S                                 3U
#define HSM_NON_SEC_CRNGBIST_RSTRT_DIS                               0x00000000U
#define HSM_NON_SEC_CRNGBIST_RSTRT_EN                                0x00000008U

#endif /* __HW_HSM_NON_SEC_H__*/
