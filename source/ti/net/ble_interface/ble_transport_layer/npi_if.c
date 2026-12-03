/*
 * Copyright (c) 2022, Texas Instruments Incorporated
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * *  Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 *
 * *  Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 *
 * *  Neither the name of Texas Instruments Incorporated nor the names of
 *    its contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO,
 * THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR
 * CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
 * EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
 * PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
 * OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 * WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
 * OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE,
 * EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */
/*****************************************************************************

 FILENAME:       npi_if.c

 DESCRIPTION:    implements the BLE host-controller interface

 AUTHOR:         Omer S.

 *****************************************************************************/
#include "npi_if.h"
#include "uart_npi.h"
#include "osi_type.h"
#include "osi_kernel.h"


/*****************************************************************************/
/* DEFINITIONS & GLOBALS                                                     */
/*****************************************************************************/

/*****************************************************************************/
/* IMPLEMENTATION                                                            */
/*****************************************************************************/
int NpiIf_OpenNpi()
{
    if (HciTransport_IsInitialized(HCI_TRANSPORT_UART_NPI) == FALSE)
    {
        Report("\n\rBLE Serial NPI opened\r\n");

        //Open the UART for NPI
        UartNpiOpen();

        //Initialize the NPI transport
        HciTransport_Init(HCI_TRANSPORT_UART_NPI, &uartForNpi);
    }

    return 0;
}

int NpiIf_CloseNpi()
{
    if (HciTransport_IsInitialized(HCI_TRANSPORT_UART_NPI) == TRUE)
    {
        Report("\n\rBLE Serial NPI closed\r\n");

        //Close the UART for NPI
        UartNpiClose();

        //Release the NPI transport
        HciTransport_Release(HCI_TRANSPORT_UART_NPI);
    }

    return 0;
}

int NpiIf_SendCommand(uint8_t* cmd, uint16_t cmdLen)
{
    return HciTransport_WriteHciPacketToNpi(cmd, cmdLen);
}

int NpiIf_EventCbRegister(hcitrans_rx_cb_t cb)
{
    return HciTransport_NpiRxCallbackbRegister(cb);
}
