/*
 * This file is part of Betaflight.
 *
 * Betaflight is free software. You can redistribute this software
 * and/or modify this software under the terms of the GNU General
 * Public License as published by the Free Software Foundation,
 * either version 3 of the License, or (at your option) any later
 * version.
 *
 * Betaflight is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 *
 * See the GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public
 * License along with this software.
 *
 * If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

// UNOFFICIAL and untested on hardware.
// Derived from newbeedrone/nbd-betaflight v4.5.2 target BEEBRAIN_BL_V4_TBS_F4.

#define FC_TARGET_MCU     STM32F411

#define BOARD_NAME        BEEBRAIN_BL_V4_TBS_F4
#define MANUFACTURER_ID   NEBD

#define USE_ACC
#define USE_GYRO
#define USE_ACCGYRO_BMI270
#define USE_MAX7456
#define USE_OSD_SD
#define USE_NBD7456   // needs the matching source patch
#define USE_TARGET_CONFIG   // built-in defaults from config.c
#define USE_VTX_RTC6705
#define USE_LED_STRIP
#define USE_LED_STRIP_STATUS_MODE

#define MOTOR1_PIN           PB9
#define MOTOR2_PIN           PB7
#define MOTOR3_PIN           PB6
#define MOTOR4_PIN           PB8
#define LED0_PIN             PC13
#define LED1_PIN             PC14
#define LED_STRIP_PIN        PA0
#define UART1_TX_PIN         PA9
#define UART2_TX_PIN         PA2
#define UART1_RX_PIN         PA10
#define UART2_RX_PIN         PA3
#define SPI3_SCK_PIN         PB3
#define SPI3_SDI_PIN         PB4
#define SPI3_SDO_PIN         PB5
#define ADC_VBAT_PIN         PB1
#define ADC_CURR_PIN         PA5
#define GYRO_1_EXTI_PIN      PB0
#define GYRO_1_CS_PIN        PA4
#define MAX7456_SPI_CS_PIN   PA15
#define RTC6705_CS_PIN       PA14

// VTX external power select pins (needs the matching source patch)
#define RTC6705_DYNAMIC_POWER_CTRL
#define RTC6705_EX_POWER_1_PIN PA8
#define RTC6705_EX_POWER_2_PIN PA1

// Held low, as in NewBeeDrone 4.4 (PINIO1 there). Suspected to be needed by the OSD.
#define PINIO3_PIN           PC15

#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP( 0, PB9 , 1,  0) \
    TIMER_PIN_MAP( 1, PB7 , 1,  0) \
    TIMER_PIN_MAP( 2, PB6 , 1,  0) \
    TIMER_PIN_MAP( 3, PB8 , 1,  0) \
    TIMER_PIN_MAP( 4, PA0 , 2,  0)

#define ADC1_DMA_OPT        0

#define GYRO_1_SPI_INSTANCE  SPI3
#define MAX7456_SPI_INSTANCE SPI3
#define RTC6705_SPI_INSTANCE SPI3
#define SPI_SHARED_MAX7456_AND_RTC6705
#define GYRO_1_ALIGN         CW90_DEG

#define SERIALRX_UART        SERIAL_PORT_USART2
#define SERIALRX_PROVIDER    SERIALRX_CRSF

#define DEFAULT_DSHOT_BITBANG        DSHOT_BITBANG_ON
#define DEFAULT_VOLTAGE_METER_SOURCE VOLTAGE_METER_ADC
#define DEFAULT_CURRENT_METER_SOURCE CURRENT_METER_ADC
#define DEFAULT_VOLTAGE_METER_SCALE  110
#define DEFAULT_CURRENT_METER_SCALE  410
#define SYSTEM_HSE_MHZ 8
