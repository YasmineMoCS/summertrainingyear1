#include<stdio.h>
 void swap(int *a, int *b) {
      int temp =*a;
      *a = *b;
      *b = temp;
   }
int main(){
    int sort[5];
    printf("enter 5 integers: \n");
    for(int i = 0; i < 5; i++){
        scanf("%d", &sort[i]);
    } 
    //beforeeeeeeeeee
    printf("BEFOREEEE:");
    for(int i =0;i<5;i++){
        printf("%d ", sort[i]);
    }
    printf("\n");
     // Sort Array in  Bubble Sort 
    for(int i = 0; i < 4; i++){
    for(int j = 0; j < 4 - i; j++){
        if(sort[j] > sort[j + 1]){
            swap(&sort[j], &sort[j + 1]);
        }
    }
}   
    //Afterrrrrrrrr
    printf("Afterrrrrrrrr:");
     for(int i=0; i<5; i++){
         printf("%d ", sort[i]);
        }
    printf("\n");
    return 0;
}