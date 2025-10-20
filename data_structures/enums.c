#include <stdio.h>

enum Day{
    SUNDAY , MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY
};


typedef enum{ // using typedef;
    SUCCESS = 1, PENDING = 0, FAILURE = -1
}Status;

void confirmTransaction(Status transaction);

int main(){

    enum Day today = 5;  // without typedef
    Status transaction = SUCCESS; // with typedef no need to add 'enum'

    if (today == SATURDAY || today == SUNDAY)
    {
        printf("Today is a weekend!\n");
    }
    else
    {
        printf("Today is a weekday!\n");
    }
    

    confirmTransaction(transaction);

    return 0;
};

void confirmTransaction(Status transaction){
    switch (transaction)
    {
    case SUCCESS:
        printf("Transaction Successful.\n");
        break;
    case PENDING:
        printf("Transaction in Progress.\n");
        break;
    case FAILURE:
        printf("Transaction Failed\n");
        break;
    }
};