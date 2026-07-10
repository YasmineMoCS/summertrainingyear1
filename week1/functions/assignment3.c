#include <stdio.h>

void find_max_without_sort(int arr[]){
    // without sort
    int max_value = arr[5];
    for( int i =0; i<10; i++){
        if(arr[i] > max_value)
            max_value = arr[i];
    }
    
    printf("max numberrrrrrrrrrr :%d\n",max_value);
}
void find_max_with_bubble_sort(int arr[]){
    // Sort Array in ascending manner
    for(int i=0; i<9; i++){
       for(int j= i+1; j<10; j++){
        if( arr[i]> arr[j]){
            int temp= arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
       }
    }
    printf("max number is %d\n", arr[9]);
}
int main(){
    int arr[10] ={5, 77, 44, 56, 0, -7, 67,15,9,2007};
    find_max_without_sort(arr);
    find_max_with_bubble_sort(arr);
    return 0;
}