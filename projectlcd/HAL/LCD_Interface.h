#ifdef LCD_Interfaced_H
#define LCD_Interface_H

#include"../DIO_interface.h"
#include"LCD_Private.h"
#include"LCD_Config.h"
void LCD Init(uint8_t ModeType);
void LCD WriteData(uint8_t Data, uint8_t ModeType);
void LCD WriteInstruction(uint8_t Instruction, uint8_t ModeType);
void LCD WriteString(uint8_t *string, uint8_t ModeType);
void LCD gotoXY(uint8_t X, uint8_t Y);
void LCD WriteNumber(uint8_t Number);



#endif





