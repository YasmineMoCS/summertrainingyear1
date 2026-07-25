#include"bitmath.h"
#include"../../labday7/yasmincode.h"
#include<util/delay.h>

#include<stdint.h>
#include<stdio.h>

void main(){
    setbit(DDRB_Reg,7);
   // setbit(DDRC_Reg,6);
    while(1){
    _delay_ms(1000);
    setbit(PORTB_Reg,7);
    _delay_ms(1000);
    togglebit(PORTB_Reg,7);
    _delay_ms(1000);}

} m