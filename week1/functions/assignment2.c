#include <stdio.h>
// void swap(int* A, int* B){
//     int temp = *B;
//     *B = A;
//     *A = temp;
    // printf("%d and %d\n", &A,&B);


void bubble_array_sort(int arr[]){
    // Sort Array in ascending manner
    for(int i=0; i<4; i++){
       for(int j= i+1; j<5; j++){
        if( arr[i]> arr[j]){
            int temp= arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
       }
    }
    //////////////////////////////second way to swap in descending order
    //  for(i=0; i<4; i++){
    //    for(int j= i+1; j<5; j++){
    //     if( sort[i] < sort[j]){
    //         int temp= sort[i];
    //         sort[i] = sort[j];
    //         sort[j] = temp;
    //     }
    //    }
    // }
    // Print Array
    for(int i=0; i<5; i++){
         printf("%d", arr[i]);

    }
}

int main(){
    // Declare Array 
    int unsorted_arr[5]={8,9,5,1,2};
    // Populate Array via scanf
    // for(i=0; i<5; i++){
    //      scanf("%d",&sort[i]);
    //  }
    bubble_array_sort(unsorted_arr);
    
    
return 0;
}
