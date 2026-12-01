#pragma once

#define FC_TARGET_MCU     RP2350A
#define BOARD_NAME        XIAOGY
#define MANUFACTURER_ID   CUST

#define USE_ACC
#define USE_GYRO
#define USE_ACC_SPI_MPU6500
#define USE_GYRO_SPI_MPU6500
// #define USE_ACC_SPI_MPU9250
// #define USE_GYRO_SPI_MPU9250
// #define USE_MAG
// #define USE_MAG_MPU925X_AK8963
#define USE_BARO
#define USE_BARO_SPI_BMP280

#define USE_SDCARD

#define MOTOR1_PIN           PA1
#define MOTOR2_PIN           PA2
// #define MOTOR1_PIN           PA26
// #define MOTOR2_PIN           PA27
#define MOTOR3_PIN           PA4
#define MOTOR4_PIN           PA3

#define UART1_RX_PIN         PA27
#define UART1_TX_PIN         PA26
#define SERIALRX_UART        SERIAL_PORT_UART1
// #define UART0_RX_PIN         PA1
// #define UART0_TX_PIN         PA2
// #define SERIALRX_UART        SERIAL_PORT_UART0

#define SPI0_SCK_PIN         PA6
#define SPI0_SDO_PIN         PA7
#define SPI0_SDI_PIN         PA0
#define GYRO_1_SPI_INSTANCE  SPI0
#define GYRO_1_CS_PIN        PA28
#define GYRO_1_EXTI_PIN      NONE
// #define GYRO_1_EXTI_PIN      PA5
#define BARO_SPI_INSTANCE    SPI0
#define BARO_CS_PIN          PA5
 
#define LED0_PIN             PA25