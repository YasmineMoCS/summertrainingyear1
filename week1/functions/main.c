#include <stdio.h>

int main(){

    int numbers[5];
int i;
for(i=0 ;i<5; i++){
     printf("Enter 5 numbers:");
     scanf("%d",&numbers[i]);
}
int max = numbers[0];

for(i=1 ;i<5; i++){

    if (max < numbers[i]){
        max = numbers[i];
    }
}     

for(i = 0; i < 5; i++)
    {
        printf("Output: %d\n", numbers[i]);
    }

    printf("Maximum = %d", max);

    return 0;
}
