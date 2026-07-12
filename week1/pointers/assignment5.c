#include<stdio.h>
int power(int base, int exponent){
        if(exponent == 0){
        return 1;
    }
  
     return base * power(base, exponent - 1);

}   int sumDigits(int n){
    if(n == 0){
      return 0;
    }
    return (n % 10) + sumDigits(n / 10);
}

int main(){
    int base;
    int exponent;
    int number;
    printf("Enter the base: ");
    scanf("%d", &base);
   
    printf("Enter the exponent: ");
    scanf("%d", &exponent);
    
    int answer = power(base, exponent);
    printf("%d ^ %d = %d\n",base, exponent, answer);
    printf("Enter a number: ");
    scanf("%d", &number);
    int sum = sumDigits(number);
    printf("Sum of digits = %d\n", sum);
    return 0;
}