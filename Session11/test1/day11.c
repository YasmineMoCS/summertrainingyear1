#include <avr/io.h>
#include<stdio.h>
#include <util/delay.h>

int main(){
    DDRA = 0x01;
    while (1){
        PORTA = 0x01;
        _delay_ms(500);
        PORTA = 0x00;
        _delay_ms(500);
    }
}