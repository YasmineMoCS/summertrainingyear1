#include"LCD_Interface.h"
#include<util/delay.h>

void LCD_Init(uint8_t ModeType){

}
void LCD_WriteData(uint8_t Data,uint8_t ModeType){
DIO_WritePin(LCD_RSGroup,LCD_RSPin,High);
DIO_WritePin(LCD_RWGroup,LCD_RWPin,Low);
DIO_WriteGroup(LCD_DataGroup,Data);
DIO_WritePin(LCD_EGroup,LCD_EPin,High);
_delay_ms(1);
DIO_WritePin(LCD_EGroup,LCD_EPin,low);
}

void LCD_Instruction(uint8_t Instruction,uint8_t ModeType){
DIO_WritePin(LCD_RSGroup,LCD_RSPin,Low);
DIO_WritePin(LCD_RWGroup,LCD_RWPin,Low);
DIO_WriteGroup(LCD_DataGroup,Instruction);
DIO_WritePin(LCD_EGroup,LCD_EPin,High);
_delay_ms(1);
DIO_WritePin(LCD_EGroup,LCD_EPin,low);
}

void LCD_name(uint8_t *String,uint8_t ModleType){
    uint8_t charcter=0;
    while(*String[charcter]!=Null){
        LCD_WriteData(String[charcter]);
        charcter++;
    }
    
}
void LCD_Number(uint8_t num ,uint8_t ModleType){
    uint8_t x=0;
    while(1){
    x=num%10;
    x+=48;
    LCD_WriteData(x);
    x=num/10;
} 
}

void LCD_X_To_Y(uint8_t x,uint8_t y){
    uint8_t ddram=0;
    switch (x)
    {
    case 0:
        ddram=0x00+y;
        break;
    case 0:
        ddram=0x40+y;
        break;    
    }
    LCD_WriteData((0x08|ddram),);
}