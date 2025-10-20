#include <stdio.h>

typedef struct{
    int day;
    int month;
    int year;
} date_t;
typedef struct{
    double height;
    char name;
    date_t birthday;
} personal_t;

int main(){

    personal_t imran;
    imran.height = 23;
    imran.name = "I";
    printf("%.2lf\n",imran.height);
    printf("%s\n",imran.name);

    return 0;
}