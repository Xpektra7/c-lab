#include <stdio.h>
#include <stdbool.h>


int main(){

    int age = 21;

    printf("%s",(age < 18 ? "You are a minor!\n" : "You are a major!\n"));

    bool isMale = false;

    char *gender = isMale ? "Male\n" : "Female\n";

    printf("%s",gender);
    
    return 0;
}