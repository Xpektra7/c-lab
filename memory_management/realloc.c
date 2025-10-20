#include <stdio.h>
#include <stdlib.h>

// realloc is just Resize Allocation - it allows resizing of previously allocated memory
// realloc(ptr,bytes)

int main(){

    int number = 0;
    printf("Enter number of prices: ");
    scanf("%d",&number);

    float* prices = malloc(sizeof(float) * number); // memory allocation

    if (prices == NULL){ // neccesary cause trying to access unallowed memory can lead to memory segmentation
        printf("Memory allocation failed!");
        return 1;
    }

    for(int i = 0; i < number; i++){
        printf("Enter prise #%d: ", i+1);
        scanf(" %f",&prices[i]);
    }


    int newNumber = 0;
    printf("Enter new number of prices: ");
    scanf("%d",&newNumber);

    float* temporary = realloc(prices,sizeof(float) * newNumber); // reallocation

    if(temporary == NULL){
        printf("Memory allocation failed!");
        return 1;
    } else{
        prices = temporary;
        temporary = NULL;
    }

    for(int i = number; i < newNumber; i++){
        printf("Enter prise #%d: ", i+1);
        scanf(" %f",&prices[i]);
    }

    for(int i = 0; i < newNumber; i++){
        printf("$%.2f ", prices[i]);
    }

    

    free(prices); // returning memory rented
    prices = NULL ; // frees up the pointer, avoids dangling pointers

    return 0;
}