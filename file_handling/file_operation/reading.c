#include <stdio.h>



int main(){

    FILE* desiredText = fopen("desired_text.txt","r");
    char buffer[1024] = {0} ; // 1024 represents byte size (1KB), thats the standard but it can be tweaked depending on the operation

    if(desiredText == NULL){
        printf("File not found!");
        return 404;
    }

    while(fgets(buffer, sizeof(buffer), desiredText) != NULL){
        printf("%s", buffer);
    };
    printf("\n");



    return 0;
}