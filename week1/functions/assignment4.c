#include <stdio.h>

int find_repeated_count( int arr[],int number){
     int counter = 0;

    for(int i =0;i<6; i++){
        if( number == arr[i])
           counter ++;
    }
    return counter;

}
int main(){
    int arr[]={5, 7, 66, 15, 15, 67};
    int number = 15;
   
    int counter = find_repeated_count(arr, number);
    printf(" Number is repeated: %d time(s)",counter);
    
    return 0;
}