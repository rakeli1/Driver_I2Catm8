/*
 * Test_LibraryDriver_I2Catm8.c
 *
 * Created: 17.07.2026 20:28:37
 * Author : rakel
 */ 

#define F_CPU 8000000UL
#include <avr/io.h>
#include <util/delay.h>
#include "uart.h"
#include "Driver_I2Catm8.h"



int main(void)
{
	uint8_t seconds;
	uint8_t minutes;
	uint8_t hours;
	uint8_t dayOfWeek;
	uint8_t dayOfMonth;
	uint8_t month;
	uint8_t year;
	I2C_Status status;

	i2c_Init();                                  //  Инициализация шины I2C
	
	status = i2c_Start();                        
	
    status = i2c_SendAdressRW(0x68, I2C_WRITE);   // Отсылаем адрес устройства с битом - ЗАПИСЬ

	status = i2c_WriteByte(0x00);                 // Посылаем адрес регистра с которого будем начинать чтение
	
	status = i2c_Start();                         // Повторяем START 
	
	status = i2c_SendAdressRW(0x68, I2C_READ);    // Посылаем адрес устройства с битом - ЧТЕНИЕ
	
	status = i2c_ReadByteAck(&seconds);           // Чтение данных из регистра и запись в переменную
	
	status = i2c_ReadByteAck(&minutes);          // Чтение  данных из регистра и запись в переменную
	
	status = i2c_ReadByteAck(&hours);             //Чтение  данных из регистра и запись в переменную
	
	status = i2c_ReadByteAck(&dayOfWeek);         //Чтение  данных из регистра и запись в переменную
	
	status = i2c_ReadByteAck(&dayOfMonth);        //Чтение  данных из регистра и запись в переменную
	
	status = i2c_ReadByteAck(&month);             //Чтение  данных из регистра и запись в переменную
	
	status = i2c_ReadByteNAck(&year);             //Чтение  данных из регистра и запись в переменную
	
	status = i2c_Stop();                          //Чтение  данных из регистра и запись в переменную
	 
    while (1) 
    {
		
    }
}

