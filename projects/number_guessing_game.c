#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

int main(){

    
    srand(time(NULL));

    int min = 1;
    int max = 100;
    
    int randomNumber = (rand() % (max - min + 1)) + min ;
    bool gameOver = false;
    int maxTries = 4;
    int guess = 0;

    // printf("%d",randomNumber);

    for(int i = 0;i < 4; i++){
        printf("You have %d tries left.\n",maxTries - i);
        printf("Make a guess between 1 and 100: ");
        scanf("%d",&guess);

        if(guess == randomNumber){
            printf("Correct, You got that after %d tries!\n",i);
            gameOver = true;
            break;
        }
        else if(guess > randomNumber){
            if(abs(guess - randomNumber) > 10){
                printf("Too high!\n");
            } else{
                printf("High!\n");
            }
        }
        else{
            if(abs(guess - randomNumber) > 10){
                printf("Too low!\n");
            } else{
                printf("Low!\n");
            }
        }
    }

    if(!gameOver){
        printf("You've exhausted your tries.\n");
        printf("The answer is %d\n",randomNumber);
    }
    


    return 0;
}