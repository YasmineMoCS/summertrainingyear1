#include <stdio.h>
void swap(int arr[], int size, int value){
    int temp[size];
    int j= 0;

for (int i=0;i<size;i++){
        if(arr[i] != value){
        temp[j]=arr[i];
        j++;
    }
}
for(int i=0; i<size;i++){
    if(arr[i]==value){
        temp[j] = arr[i];
        j++;
    }
}

for(int i=;i<size;i++){
    arr[i]= temp[i];
}
}
int main(){
    int arr[]={1, 2, 5,7,1,1,3,1,7};
    int size= sizeof(arr)/sizeof(arr[0]);

    swap(arr, size,1);
    for(int i=0;i< size;i++){
        printf("%d", arr[i]);
    }
    
    return 0;
}