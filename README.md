
  # Driver_I2Catm8

  ## Description

Driver_I2Catm8 is a lightweight TWI(I2C) master driver for the ATmega8 microcontroller.

 ## Features

 - Initializing the TWI periferal
 - Generating START / Repeated START conditions
 - Generating STOP conditions
 - Sending slave addresses
 - Reading and writing data bytes
 - ACK / NACK handling
 - Checking TWI status codes

 > [!NOTE]
 > This driver supports **7-bit addressing** and **Master mode** only.


 ---------------------------------

 ## Features

 - Master mode
 - START / Repeated START
 - STOP
 - 7-bit slave addressing
 - Read / Write operations
 - ACK / NACK support
 - Status code checking
 - Configurable SCL frequency
 - Lightweight implementation
 - Pure C


------------------------------------

 ## Folder Structure

 - include/  - Header files
 - src/      - Source files
 - examples/ - Usage examples
 - docs/     - Documentation


------------------------------------


 ## Driver Architecture

 [Application]-->[Device Driver]-->[**Driver_I2Catm8**]-->[TWI HardWare(Atmega8)]

 > [!IMPORTANT]
 > The I2C driver is a **hardware abstraction layer**and is independent of any specific periferal device.

-------------------------------------

 
 ## Supported Hardware

 - Microcontroller: **ATmega8**
 - Clock:           **8MHz**
 - Interface:       **TWI / I2C**



 