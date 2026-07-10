#include <stdio.h>

void find_max_without_sort(char arr[]){
    // without sort
    int max_value = (int) arr[0];
    for( int i =0; i<17; i++){
        int asci_value_of_char = (int) arr[i];
        if( asci_value_of_char > max_value)
            max_value = asci_value_of_char;
    }
    
    printf("max numberrrrrrrrrrr :%d\n",max_value);
}

int main(){

    char arr[]="Yasmine Moahamed";
    find_max_without_sort(arr);
    return 0;
}