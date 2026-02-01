#include <stdio.h>


int main(){
    int h; // trekant højde
    int b; // trekant bredde

    for (int i = 0; i < h; i++)
    {
        int s = h - i;
        for (int j = 0; j < s; j++)
        {
            printf("*");
        }
        
        printf("\n");
    }
    


    return 0;
}