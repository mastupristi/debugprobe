/*
 * The MIT License (MIT)
 *
 * Copyright (c) 2026 Mastupristi Circuitry
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
 * THE SOFTWARE.
 *
 */

#ifndef BOARD_ADAPT_ABLY_CONFIG_H_
#define BOARD_ADAPT_ABLY_CONFIG_H_

/*
 * aDAPt-ably: carrier board for an RP2040-Zero module, with SN74AVC4T245 level
 * shifters to the target. https://github.com/mastupristi/aDAPt-ably
 */

/* Level-shifted SWCLK and SWDIO, with separate SWDO, SWDI and OE_N pins */
#define PROBE_IO_OEN
#define PROBE_CDC_UART

// PIO config
#define PROBE_SM 0
#define PROBE_PIN_OFFSET 9
#define PROBE_PIN_SWDIOEN (PROBE_PIN_OFFSET + 0) // 9, active low
#define PROBE_PIN_SWCLK (PROBE_PIN_OFFSET + 1) // 10
#define PROBE_PIN_SWDIO (PROBE_PIN_OFFSET + 2) // 11
#define PROBE_PIN_SWDI (PROBE_PIN_OFFSET + 3) // 12

// Target reset config: open drain, through a 74LVC1G07
#define PROBE_PIN_RESET 8

// UART config: the pins are not connected on the carrier, but the CDC and
// autobaud code needs them
#define PROBE_UART_TX 4
#define PROBE_UART_RX 5
#define PROBE_UART_INTERFACE uart1
#define PROBE_UART_BAUDRATE 115200

// LED config
#define PROBE_USB_CONNECTED_LED 27
#define PROBE_DAP_CONNECTED_LED 28
#define PROBE_DAP_RUNNING_LED 29

/*
 * Not used by the firmware. The carrier has a resistor on each of these pins:
 * GP7 optional OE_N of SWCLK, TDO and SWDI (resistor not fitted, the target
 * voltage sense drives it), GP13 TDO/SWO, GP14 TDI, GP15 OE_N of TDI (pulled up,
 * off), GP26 target voltage sense (low = target present).
 */

#define PROBE_PRODUCT_STRING "aDAPt-ably (CMSIS-DAP)"

#endif
