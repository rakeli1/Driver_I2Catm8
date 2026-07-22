

  ## API

 void i2c_Init(uint32_t sclFrequency);

 I2C_Status i2c_Start(void); 

 I2C_Status i2c_Stop(void);
 
 I2C_Status i2c_SendAddressRW(uint8_t address, I2C_RW rw);

 I2C_Status i2c_WriteByte(uint8_t data);

 I2C_Status i2c_ReadByteACK(uint8_t *data);

 I2C_Status i2c_ReadByteNACK(uint8_t *data);



 