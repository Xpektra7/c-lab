#include <stdio.h>

int grow(int* age);

// Pointers are used to store the memory adress of variables, it is important in that
// it makes it easier to access large data in thier default location rather than copying or reassigning

int main(){

    int age = 22;

    grow(&age);

    printf("%d\n",age);



    return 0;
}

int grow(int* age){
    (*age)++;
}