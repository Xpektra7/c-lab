#include <stdio.h>
#include <stdlib.h>

// calloc - Contiguous Allocation, similar to malloc but allocates memory dynamically and sets all alocated bytes to 0
// malloc is faster but calloc leads to less bugs


int main(){

    int number = 0;
    printf("Enter number of scores: ");
    scanf("%d",&number);

    int* scores = calloc(sizeof(int), number); // memory allocation

    if (scores == NULL){ // neccesary cause trying to access unallowed memory can lead to memory segmentation
        printf("Memory allocation failed!");
        return 1;
    }

    // for(int i = 0; i < number; i++){
    //     printf("Enter grade #%d: ", i+1);
    //     scanf(" %c",&scores[i]);
    // }

    // when using malloc and you try to print the values of the data before assignment, garbage data is returned 
    // but calloc prevents that
    for(int i = 0; i < number; i++){
        printf("%d ", scores[i]);
    }

    

    free(scores); // returning memory rented
    scores = NULL ; // frees up the pointer, avoids dangling pointers

    return 0;

}