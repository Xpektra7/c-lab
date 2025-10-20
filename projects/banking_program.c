#include <stdio.h>
#include <stdbool.h>

void checkBalance(float balance);
float deposit(float balance,float amount);
float withdraw(float balance,float amount);

int main(){
    float balance = 1000;
    bool online = true;
    int choice = 0;
    float amount = 0;
    printf("WELCOME TO SUNNY'S BRILLIANT EMPORIUM\n");


    do{
        printf("\nSelect an option:\n\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n\n");
        printf("Enter a choice: ");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:
            checkBalance(balance);
            break;
        case 2:
            printf("How much do you want to deposit? ");
            scanf(" %f",&amount);
            balance = deposit(balance,amount);
            break;
        case 3:
            printf("How much do you want to withdraw? ");
            scanf(" %f",&amount);
            balance = withdraw(balance,amount);
            break;
        case 4:
            online = false;
            break;
        
        default:
            printf("Invalid choice!\n");
            break;
        }

    } while(online);

    printf("Thanks for using SUNNY'S BRILLIANT EMPORIUM!\n");

    return 0;
}

void checkBalance(float balance){
    printf("You have $%.2f in your account\n",balance);
}

float deposit(float balance,float amount){
    printf("$%.2f has been deposited!\n",amount);
    return balance + amount;
}
float withdraw(float balance,float amount){
    if(balance < amount){
        printf("Insufficient Funds!\n");
        return balance;
    } else{
        printf("$%.2f has been withdrawn!\n",amount);
        return balance - amount;
    }
}
