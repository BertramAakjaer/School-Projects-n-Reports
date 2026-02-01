#include <stdio.h>  

int main(void)
{
    float num1, num2, num3;

    printf("Give me three numbers:\n");
    scanf("number 1: %f, number 2: %f, number 3: %f",&num1, &num2, &num3);
    
    printf("The average of the three numbers: %f\n", (num1 + num2 + num3) / 3.0); 

    return 0;
}