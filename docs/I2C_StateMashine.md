
 ## Description

 The ATmega8 TWI hardware operates as a finite state mashine.
 After each I2C operation,the hardware updates the TWI Status Register(TWSR).
 The driver checks these status codes to determine the next action/



 Master Transmitter

 Status            Meaning             Next action
=====================================================

 0x08              Start               Send slave
                   transmitted         address

 0x10              Repeated            Send slave
                   START               address
                   transmitted,        

 0x18              SLA+W               Send data
                   transmitted,
                   ACK
                   recieved  

0x20               SLA+W               STOP / Retry
                   transmitted,
                   NACK
                   recieved 

0x28               Data                Send next byte
                   transmitted,        or STOP
                   ACK
                   recieved 

0x30               Data                 STOP
                   transmitted,
                   NACK
                   recieved

--------------------------------------------------------------

 ## Master Reciever

 Status            Meaning             Next action
==============================================================

0x40                SLA+R               Recieve data
                    transmitted,
                    ACK
                    recieved

0x48                SLA+R               STOP
                    transmitted,
                    NACK
                    recieved

0x50                Data                Read next byte  
                    recieved,
                    ACK
                    returned

0x58                Data                STOP
                    recieved,
                    NACK
                    returned

-----------------------------------------------------------------

 ## Bus Errors

 Status             Description
=================================================================

 0x00                Bus Error

 0x38                Arbitration lost

                               