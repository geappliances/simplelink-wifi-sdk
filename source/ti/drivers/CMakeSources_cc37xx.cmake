cmake_minimum_required(VERSION 3.21.3)
include(${CMAKE_CURRENT_LIST_DIR}/CMakeSources_common.cmake)

set(SOURCES_CC37XX
    ${SOURCES_COMMON}
    # ADC.c
    # adc/ADCWFF3.c
    cryptoutils/sharedresources/CommonResourceXXF3.c
    cryptoutils/sharedresources/HSMResourceXXF3.c
    dma/DMAWFF3.c
    GPIO.c
    gpio/GPIOWFF3.c
    # I2C.c
    # i2c/I2CWFF3.c
    # ITM.c
    # itm/ITMWFF3.c
    # NVS.c
    xmem/XMEMWFF3.c
    xmem/flash/FlashWFF3.c
    # nvs/NVSRAM.c
    # nvs/NVSSPI25X.c
    power/PowerWFF3.c
    # PWM.c
    # pwm/PWMTimerWFF3.c
    # SPI.c
    # spi/SPIWFF3DMA.c
    # Timer.c
    # timer/GPTimerWFF3.c
    UART2.c
    uart2/UART2WFF3.c
    # Watchdog.c
    # watchdog/WatchdogWFF3.c
)

set(SOURCES_SEC_ONLY_CC37XX ${SOURCES_CC37XX})
