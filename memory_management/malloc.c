#include <stdio.h>
#include <stdlib.h>

// The malloc is a function in C that allowas for memory allocation, kinda like storage space rental;

int main(){

    int number = 0;
    printf("Enter number of grades: ");
    scanf("%d",&number);

    char* grades = malloc(sizeof(char) * number); // memory allocation

    if (grades == NULL){ // neccesary cause trying to access unallowed memory can lead to memory segmentation
        printf("Memory allocation failed!");
        return 1;
    }

    for(int i = 0; i < number; i++){
        printf("Enter grade #%d: ", i+1);
        scanf(" %c",&grades[i]);
    }
    for(int i = 0; i < number; i++){
        printf("%c ", grades[i]);
    }

    

    free(grades); // returning memory rented
    grades = NULL ; // frees up the pointer, avoids dangling pointers

    return 0;
}