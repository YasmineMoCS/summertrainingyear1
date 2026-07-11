#include <stdio.h>
void reverse_array(char arr[], int size_of_array){
    int left=0;
    int right=size_of_array-1;
    char atemp;
    while (left < right){
        atemp = arr[left];
        arr[left] = arr[right];
        arr[right] = atemp;
        left++;
        right--;
    }
    // return arr;
}

void reverse_int(int arr[], int size_of_array){
    int left=0;
    int right=size_of_array-1;
    int atemp;
    while (left < right){
        atemp = arr[left];
        arr[left] = arr[right];
        arr[right] = atemp;
        left++;
        right--;
    }
    // return arr;
}

int main(){
    //declare
    char arr[]="Yasmine Moahamed";
    int size_of_array = sizeof(arr)/sizeof(arr[0]) - 1;
    reverse_array(arr, size_of_array);
    int size_of_array = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size_of_array;i++){
        printf("%c",arr[i]);
    }
    printf("\n");
    int int_arr[]={8, 6, 9, 22, 4, 67};
    int size_of_int = sizeof(int_arr)/sizeof(int_arr[0]);
    reverse_int(int_arr, size_of_int);
    size_of_array = sizeof(int_arr)/sizeof(int_arr[0]);
    for(int i=0;i<size_of_array;i++){
        printf("%d ", int_arr[i]);
    }


    return 0;
}