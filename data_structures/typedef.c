#include <stdio.h>

typedef int Digit;
typedef float Decimal;
typedef char Initials[3];

int main(){

    Digit age = 4;
    Decimal pi = 3.142;
    Initials myInitials = "OA";

    printf("%s\n",myInitials);
    printf("%f\n",pi);
    printf("%d\n",age);

    return 0;
}