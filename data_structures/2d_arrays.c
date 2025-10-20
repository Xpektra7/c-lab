#include <stdio.h>


int main(){

    char numpad[][3] = {{'9','8','7'}
                       ,{'6','5','4'}
                       ,{'3','2','1'}
                       ,{'*','0','#'}};

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%c  ",numpad[i][j]);
        }
        printf("\n");
    }
    
    
    return 0;
}