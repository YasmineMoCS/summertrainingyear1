// Task 4 AnimationTask normalleds  at next sat 
//     write c code to control on 8 led and Display the Some Different Animation 
//         for ex 
//             1 1 1 1  1 1 1 1 all On 
//             wait 2 sec  
//             led off led by led  
//                1 sec    
//             1 1 1 1 1 1 1 0 
//             1 1 1 1 1 1 0 0 
//             1 1 1 1 1 0 0 0
//             1 1 1 1 0 0 0 0
//             all led Blinking for 5 Sec  

#include <avr/io.h>
#include<stdio.h>
#include<stdint.h>
#include <util/delay.h>
#define DELAY 500
#define SET_BIT(reg, bit)    ((reg) |= (1 << (bit)))
#define CLR_BIT(reg, bit)    ((reg) &= ~(1 << (bit)))
#define TOG_BIT(reg, bit)    ((reg) ^= (1 << (bit)))
#define GET_BIT(reg, bit)   (((reg) >> (bit)) & 1)
#define SET_LOW_BITS(reg, n)   ((reg) |= ((1U << (n)) - 1))
#define CLR_LOW_BITS(reg, n)   ((reg) &= ~((1U << (n)) - 1))
#define TOG_LOW_BITS(reg, n)     ((reg) ^=  BIT_MASK(n))


void switch_leds(uint8_t leds){
    // send values of leds to the output pints
    PORTA = leds;
}
int main(){
    // initalize port as output
    DDRA = 0b11111111;
    uint8_t leds = 0b00000000;
    switch_leds(leds);
    _delay_ms(DELAY);

    while(1){
        // loop through bits and make in on.
        for( int i = 0; i <= 8; i++){
            // leds = (1 << i);
            SET_LOW_BITS(leds, i);
            switch_leds(leds);
            _delay_ms(DELAY);
        }
        for( int i = 0; i <= 8; i++){
            CLR_LOW_BITS(leds, i);
            switch_leds(leds);
            _delay_ms(DELAY);
        }
        // blinking - farh bnt el3omda tani w talt for 5 seconds
        for (int i = 0; i< 5; i++){
            leds = 0b00000000;
            switch_leds(leds);
            _delay_ms(DELAY);
            leds = 0b11111111;
            switch_leds(leds);
            _delay_ms(DELAY);
        }
        leds = 0b00000000;
    }
    return 0;
}