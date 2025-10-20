#include <stdio.h>
#include <string.h> // Advanced C library for begineers 

int main(){
    int age = 0;
    float gpa = 0.0f;
    char grade = '\0';
    char name[30] = "";

    printf("What is your age: ");
    scanf("%d",&age); // scanf usually comes with an input buffer that carries the '\n' character

    printf("What is your gpa: ");
    scanf("%f",&gpa);

    getchar(); // To clear the '\n' char, we need to add ' ' efort the scan
    printf("What is your grade: "); 
    scanf("%c",&grade); 

    getchar();
    printf("What is your full name: ");
    // scanf("%s",&name); // would only work for only one word sentences
    fgets(name,sizeof(name),stdin); // would work for multi word sentences
    name[strlen(name) - 1] = '\0';  // need to add after using fgets()
    

    printf("%d\n",age);
    printf("%.2f\n",gpa);
    printf("%c\n",grade);
    printf("%s\n",name);

    return 0;
}

