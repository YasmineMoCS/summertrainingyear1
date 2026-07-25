#include<stdio.h>
#include<stdint.h>
#include <windows.h>
#define DELAY 500
#define SET_BIT(reg, bit)    ((reg) |= (1 << (bit)))
#define CLR_BIT(reg, bit)    ((reg) &= ~(1 << (bit)))
#define TOG_BIT(reg, bit)    ((reg) ^= (1 << (bit)))
#define GET_BIT(reg, bit)   (((reg) >> (bit)) & 1)
#define SET_LOW_BITS(reg, n)   ((reg) |= ((1U << (n)) - 1))
#define CLR_LOW_BITS(reg, n)   ((reg) &= ~((1U << (n)) - 1))
#define TOG_LOW_BITS(reg, n)     ((reg) ^=  BIT_MASK(n))

void print_leds_old(uint8_t leds){
    for (int i = 7; i >= 0; i--)
    {
        // printf("%d ", (leds >> i) & 1);
        printf("%d ", GET_BIT(leds, i));
    }
    printf("\n");
}
void print_leds(uint8_t leds){
    system("cls");   // Clear terminal

    for (int i = 7; i >= 0; i--)
    {
        printf("%d ", GET_BIT(leds , i));
    }
    printf("\n");
}

int main(){
    uint8_t leds = 0b00000000;
    print_leds(leds);
    Sleep(DELAY);

    // loop through bits and make in on.
    for( int i = 0; i <= 8; i++){
        // leds = (1 << i);
        SET_LOW_BITS(leds, i);
        print_leds(leds);
        Sleep(DELAY);
    }
    for( int i = 0; i <= 8; i++){
        CLR_LOW_BITS(leds, i);
        print_leds(leds);
        Sleep(DELAY);
    }
    
    return 0;
}