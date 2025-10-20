#include <stdio.h>

int main(){

    int age = -3;

    if(age >= 65){
        printf("You're a senior.\n");
    }
    else if(age >= 18){
        printf("You're an adult.\n");
    }
    else if(age == 0){
        printf("You're a newborn.\n");
    }
    else if(age < 0){
        printf("You haven't been born yet.\n");
    }else {
        printf("You're a child\n");
    }

    return 0;
}
