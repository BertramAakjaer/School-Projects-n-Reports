#include <stdio.h>


int main(void){
    int i = 0, power = 1;

    for(i = 0; i <= 10; i++)
    {
        power *= 2;
        printf("%d", power);
    }

    printf("\n");

    return 0;
}