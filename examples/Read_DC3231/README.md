
 # Read_DS3231

## Description

This example demonstrates how to read the current date and time from the DS3231 Real-Time Clock (RTC) using the I2C driver.

The example performs the following steps:

1. Initializes the I2C peripheral.
2. Selects the DS3231 device.
3. Sets the register pointer to 0x00.
4. Reads seven consecutive registers:
   - Seconds
   - Minutes
   - Hours
   - Day
   - Date
   - Month
   - Year
5. Stores the received values for further processing.

## Hardware

- ATmega8
- DS3231 RTC Module
- I2C Bus
- 4.7 kΩ pull-up resistors on SDA and SCL

## Register Map of DS3231

| Register | Description |
|----------|-------------|
| 0x00 | Seconds |
| 0x01 | Minutes |
| 0x02 | Hours |
| 0x03 | Day |
| 0x04 | Date |
| 0x05 | Month |
| 0x06 | Year |

