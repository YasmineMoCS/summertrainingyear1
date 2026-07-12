#include <stdio.h>
int sumMainDiagonal(int matrix[3][3]){
    int sum = 0;
    for(int i = 0; i < 3; i++){
        sum += matrix[i][i];
}
return sum;
}
void searchElement(int *ptr, int target){
    for(int i = 0; i < 9; i++) {
        if(*(ptr + i) == target){
            printf("found at row %d column %d\n", i / 3, i % 3);
            return;
         }
    }

    printf("Element not found\n");
}

int main(){
    // int matrix[3][3] = { {12, 4, 2}, {3, 6, 8}, {9, 5, 7} };
    int matrix[3][3];
    for(int i=0;i<3; i++){
        for(int j=0;j<3;j++){
            scanf("%d", &matrix[i][j]);
        }    
    }
    for(int i=0;i<3; i++){  
        for(int j=0;j<3;j++){
            printf("%d \t", matrix[i][j]);
        }
        printf("\n");
    }
    int sum = sumMainDiagonal(matrix);
    printf("Sum = %d\n", sum);
    int target;
    printf("enter element to search: ");
    scanf("%d",&target);
    searchElement(&matrix[0][0], target);
    return 0;
}