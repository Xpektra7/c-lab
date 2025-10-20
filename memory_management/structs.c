#include <stdio.h>
#include <stdbool.h>
#include <string.h>

typedef struct{
    char name[50];
    int age;
    float gpa;
    bool isFulltime;
}Student;

void logStudentInfo(Student student);

int main(){

    Student xpektra = {"Xpektra", 17, 4.1, true};
    Student himura = {"Himura", 18, 5.0, false};
    Student himski = {0} ; // to declare a struct variable without assigning anything to it.

    // Assigning or Editing Struct's features after declaration
    himski.isFulltime = false; 
    strcpy(himski.name,"Himski");
    himski.gpa = 1.0;
    

    logStudentInfo(xpektra);
    logStudentInfo(himura);
    logStudentInfo(himski);

    // Arrays of structs
    Student classOf28[] = {{"Jamie", 22, 3.2, true},
                           {"Maggie", 24, 3.5, true},
                           {"Benson", 37, 2.7, false}};

    for(int i=0; i < (sizeof(classOf28)/ sizeof(classOf28[0])); i++){
        logStudentInfo(classOf28[i]);
    }

    return 0;
}

void logStudentInfo(Student student){
    printf("Name: %s\n",student.name);
    printf("Age: %d\n",student.age);
    printf("GPA: %.2f\n",student.gpa);
    printf("Full-Time: %s\n\n",student.isFulltime ? "Yes" : "No");
}