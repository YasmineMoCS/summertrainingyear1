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

#include<stdio.h>
#include<stdint.h>
#include <windows.h>
#define DELAY 200
// #include<time.h>


void print_leds(int leds[]){
    for(int i =0; i< 8; i++){
        printf("%d ",leds[i]);
    }
    printf("\n");
}

int main(){
    // define array
    int leds[8]={0,0,0,0,0,0,0,0};
    // print array
    print_leds(leds);
    Sleep(DELAY);  
    
    // loop through array and make it on by one and print.
    for(int i =0; i< 8; i++){
        leds[i] = 1;
        print_leds(leds);
        Sleep(DELAY);
    }
    return 0;
}