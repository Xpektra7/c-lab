#include <stdio.h>

int main(){

    int choice = '\0';
    double weight = 0;

    printf("1. Kilograms to Pounds\n");
    printf("2. Pounds to Kilograms\n");
    printf("Choose conversion system 1 or 2: ");
    scanf("%d",&choice);

    if(choice == 1){
        printf("Enter Weight: ");
        scanf("%lf",&weight);
        weight = weight * 0.619;
        printf("Weight: %.2lflb\n",weight);
    } 
    else if(choice == 2){
        printf("Enter Weight: ");
        scanf("%lf",&weight);
        weight = weight / 0.619;
        printf("Weight: %.2lfkg\n",weight);
    }
    else{
        printf("Invalid Input\n");
    }

    return 0;
}