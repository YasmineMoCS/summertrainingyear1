#include<stdio.h>
void processTransaction(float *balance, int type){
    static int transactionCount = 0;
    float amount;
    switch(type){
    case 1:
        printf("Enter deposit amount: ");
        scanf("%f", &amount);
        *balance = *balance + amount;
        transactionCount++;
        printf("Deposit Successful!\n");
        printf("Current Balance = %.2f\n", *balance);
        break;
    case 2:
        printf("Enter withdrawal amount: ");
        scanf("%f", &amount);  
        if(amount <= *balance){
            *balance= *balance - amount;
            transactionCount++;
            printf("Withdrawal Successful!\n");
            printf("Current Balance = %.2f\n", *balance);
        }
        else{
            printf("Insufficient balance\n");      
        }
        break;
    case 4:
        printf("Total Transactions = %d\n", transactionCount);
        printf("Exiting...\n");
        break;
    }
}
int main(){ 
    float balance =0;
    int choice;
    do{
        printf("    ATM     \n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Check Balance\n");
        printf("4. Exit\n");
        scanf(" %d",&choice);

        switch(choice){
            case 1:
                processTransaction(&balance, 1);
                break;
            case 2:
                processTransaction(&balance, 2);
                break;
            case 3:
                printf("Current Balance = %.2f\n", balance);
                break;
            case 4:
                processTransaction(&balance, 4);
                break;
            default:
                printf("Invalid Choice!\n");
                break;
        }   
     }   
        while(choice !=4);
    
    return 0;
}