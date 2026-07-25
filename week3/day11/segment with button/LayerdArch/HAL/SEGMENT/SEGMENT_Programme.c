#include"SEGMENT_Interface.h"


void Segment_Init(uint8_t GroupName)
{
    DIO_InitGroup(GroupName,0xFF);
}
uint8_t number[10]={zero, one,two,three,four,five,six,seven,eight,nine};//number in  7 segmen

void DisplayNumber(uint8_t GroupName, uint8_t Number)
{
    // for(int count=0;count<10;count++){
        // for(int loop=0;loop<10;loop++){
        // PORTA_Reg=Number[count];//tens
        // PORTD_Reg=Number[loop];//ones
        DIO_WriteGroup(GroupName,Number);
       // _delay_ms(1000);
    //    }
      //  }
}

void DisplayRang(uint8_t GroupName,uint8_t Start , uint8_t End )
{
        for( uint8_t i= Start;i < End;i++)
        {
          DisplayNumber(PORTB_Reg,number[i]);
          _delay_ms(1000);
        }  
    //Display Range with 1 sec waiting 
}