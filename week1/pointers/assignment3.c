#include <stdio.h>
int sumMainDiagonal(int matrix[3][3]){
    int sum = 0;
    for(int i = 0; i < 3; i++){
        sum += matrix[i][i];
}
printf("Sum = %d", sum);
}
void searchElement(int *ptr, int target){
    
}

int main(){
    int matrix[3][3] = { {12, 4, 2}, {3, 6, 8}, {9, 5, 7} };
    // int matrix[3][3];
    // for(int i=0;i<3; i++){
    //     for(int j=0;j<3;j++){
    //         scanf("%d ", &matrix[i][j]);
    //     }
    //     // printf("\n");
    // }
    for(int i=0;i<3; i++){
        for(int j=0;j<3;j++){
            printf("%d \t", matrix[i][j]);
        }
        printf("\n");
    }
    int sum = sumMainDiagonal(matrix);
    return 0;
}