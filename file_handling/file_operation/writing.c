#include <stdio.h>


int main(){

    FILE* randomText = fopen("random_text.txt","w");

    if(randomText == NULL){
        printf("File not found!");
        return 404;
    }

    fprintf(randomText, "%s", "Roses are red,\nViolets are blue.");
    printf("File operation succesfull\n");
    

    return 0;
}