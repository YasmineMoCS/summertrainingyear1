#include <stdio.h>

int find_repeated_count( char arr[],char letter){
     int counter = 0;

    for(int i =0;i<13; i++){
        if( letter == arr[i])
           counter ++;
    }
    return counter;

}
int main(){
    char arr[] ="Hello world!";
    char letter = 'l';
   
    int counter = find_repeated_count(arr, letter);
    printf(" Letter is repeated: %d time(s)",counter);
    
    return 0;
}