#include <stdio.h>
#define SIZE 15

int* convert_into_integer_array(char arr[]){
    int converted_arr[SIZE];
    for(int i=0; i<SIZE; i++){
       int asci_value_of_char = (int) arr[i];
        converted_arr[i] = asci_value_of_char;
    }
    return converted_arr;
}

int main(){
    char arr[]="yasmine mohamed";
    int converted_arr[] = convert_into_integer_array(arr);
    for(int i=0; i <SIZE; i++){
        printf("char no %d: %d\n",i, converted_arr[i]);
    }
    return 0;
}