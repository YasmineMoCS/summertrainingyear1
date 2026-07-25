#include"segment_interface.h"

int main(){
    uint8_t increment_switch=0,
    decrement_switch=0,
    current_count=0,
    status = 1, // 0 decrement, 1 increment
    num[10]={zero,one,two,three,four,five,six,seven,eight,nine};
    DIO_WritePin(Dio_GroupB,Dio_Pin0,Input);
    DIO_WritePin(Dio_GroupB,Dio_Pin5,Input);

    Segment_Init(Dio_GroupA);
    Segment_Init(Dio_GroupD);
      
    while (1)
    {
         DIO_ReadPin(Dio_GroupB,Dio_Pin0,&increment_switch);
         DIO_ReadPin(Dio_GroupB,Dio_Pin5,&decrement_switch);
         if(increment_switch==1)
            status=1;
         if(decrement_switch==1)
            status=0;
         switch(status){
            case 0:
               if(current_count>0)
                  current_count--;
                  break;
            case 1:
               if(current_count<9)
                  current_count++; 
               break;
         }
         DisplayNumber(Dio_GroupA,num[current_count]);
         _delay_ms(500);
   }
}