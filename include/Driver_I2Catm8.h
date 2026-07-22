/*
 * Driver_I2Catm8.h
 *
 * Created: 17.07.2026 20:50:32
 *  Author: rakel
 */ 


#ifndef DRIVER_I2CATM8_H_
#define DRIVER_I2CATM8_H_
#include <stdint.h>

#include <avr/io.h>

typedef enum
{
	I2C_WRITE,
	I2C_READ,
	
}I2C_RW;

typedef enum
{
  I2C_BUS_ERROR          =0x00,
  I2C_START_TRANSMITTED  =0x08,
  I2C_REP_START          =0x10,
  I2C_MT_SLA_ACK         =0x18,
  I2C_MT_SLA_NACK        =0x20,
  I2C_MT_DATA_ACK        =0x28,
  I2C_MT_DATA_NACK       =0x30,
  I2C_ARBITRATION_LOST   =0x38,
  I2C_MR_SLA_ACK         =0x40,
  I2C_MR_SLA_NACK        =0x48,
  I2C_MR_DATA_ACK        =0x50,
  I2C_MR_DATA_NACK       =0x58,
  
}I2C_Status;
  



void i2c_Init(void);
I2C_Status i2c_Start(void);
I2C_Status i2c_SendAdressRW(uint8_t slaveAddress, I2C_RW rw);
I2C_Status i2c_WriteByte(uint8_t data);
I2C_Status i2c_ReadByteAck(uint8_t *data);
I2C_Status i2c_ReadByteNAck(uint8_t *data);
I2C_Status i2c_Stop(void);




#endif /* DRIVER_I2CATM8_H_ */