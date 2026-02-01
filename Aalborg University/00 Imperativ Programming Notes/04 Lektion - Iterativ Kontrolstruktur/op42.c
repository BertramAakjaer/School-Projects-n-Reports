#include <stdio.h>

// https://people.cs.aau.dk/~normark/impr-c/more-control-more-iteration-while-slide-exercise-2.html

int main(){
    int m, n, k;
    int start, slut;

    printf("Gi' tre tal (m, n, k): \n");
    scanf(" %d %d %d", &m, &n, &k);


    int sum = 0;

    if (m >= n)
    {
        sum = 0;
        // printf("Fejl: m er stoerre end n\n");
    }
    else
    {
        for (int i = start; i < (slut + 1); i++)
        {
            if (i % k == 0)
            {
                sum = sum + i;
            }
        }

    }

    printf("%d", sum);

    return 0;
}