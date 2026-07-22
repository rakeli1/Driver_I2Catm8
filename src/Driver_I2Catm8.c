/*
 * Driver_I2Catm8.c
 *
 * Created: 17.07.2026 20:51:08
 *  Author: rakel
 */

 
#include <avr/io.h>
#include "Driver_I2Catm8.h"

void i2c_Init()
{
	// 1). Разрешить интерфейс I2C (в регистре TWCR бит TWEN установить в 1)
	// 2). Присвоить число регистру TWBR (смотреть формулу в даташите) как пример число 32(Это установка частоты шины)
	// 3). Выставить число делителя - Выставляется делитель в регистре TWSR битами TWPS1 и TWPS0 (комбинацию смотреть в даташите)
	// 4). Сконфигурировать пины PC4,PC5 на ВХОД и установить начальный уровень на них-> "1"

	/* 1 */ TWCR |= (1 << TWEN);                    // разрешаем работу интерфейса I2C
	/* 2 */ TWBR = 32;                              // установка частоты шины i2c 100кГц при частоте контроллера 8МГц
	/* 3 */ TWSR &= ~((1 << TWPS1) | (1 << TWPS0)); //эти биты по умолчанию установлены в 0 (это делитель 1)
	/* 4 */ DDRC &= ~((1 << PC4) | (1 << PC5));     // конфигурируем пины на вход
	        PORTC |= (1 << PC4) | (1 << PC5);       // устанавливаем начальное значение на пинах -> "1"
}

I2C_Status i2c_Start(void)
{
	I2C_Status status;
	//Врегистре TWCR установить в 1 бит TWINT, бит TWSTA, бит TEWEN
	TWCR = (1 << TWINT) | (1 << TWSTA) | (1 << TWEN);
	while (!(TWCR & (1 << TWINT)));
	status = (TWSR & 0xF8);
	return status;
}

I2C_Status i2c_SendAdressRW(uint8_t slaveAddress, uint8_t rw)
{   
	I2C_Status status;
	TWDR = (slaveAddress << 1) | rw;
	// бит TWSTA обнуляется в ручную, пооэтому операция к-ая производится ниже обнуляет его
	TWCR = (1 << TWINT) | (1 << TWEN);
	while(!(TWCR & (1 << TWINT)));
	status = (TWSR & 0xF8);
	return status;
}

I2C_Status i2c_WriteByte(uint8_t data)
{
	I2C_Status status;
	TWDR = data;
	TWCR = (1 << TWINT) | (1 << TWEN);
	while(!(TWCR & (1 << TWINT)));
	status = (TWSR & 0xF8);
	return status;
}


I2C_Status i2c_Stop(void)
{
	I2C_Status status;
	TWCR = (1 << TWINT) | (1 << TWEN) | (1 << TWSTO);
	while(!(TWCR & (1 << TWSTO)));
	status = (TWSR & 0xF8);
	return status;
}



I2C_Status i2c_ReadByteAck(uint8_t *data)
{
	I2C_Status status;
	TWCR = (1 << TWINT) | (1 << TWEN) | (1 << TWEA);
	while(!(TWCR & (1 << TWINT)));
	*data = TWDR;
	status = (TWSR & 0xF8);
	return status;
}

I2C_Status i2c_ReadByteNAck(uint8_t *data)
{
	I2C_Status status;
	TWCR = (1 << TWINT) | (1 << TWEN);
	while(!(TWCR & (1 << TWINT)));
	*data = TWDR;
	status = (TWSR & 0xF8);
	return status;
}
