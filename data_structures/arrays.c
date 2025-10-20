#include <stdio.h>


int main(){

    int scores[5] = {0};
    char grades[] = {'A','B','C','D','F'};
    char name[] = "Bro Code";

    for(int i =0; i < (sizeof(scores) /sizeof(scores[0])) ; i++){
        printf("Enter a score: ");
        scanf("%d",&scores[i]);
    }
    

    for (int i = 0; i < (sizeof(scores) / sizeof(scores[0])); i++)
    {
        printf("%d\n",scores[i]);
    }
    
    return 0;
}