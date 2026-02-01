#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int element_compare(const void *p1, const void *p2);
double *indtast_priser(int antal);




int main() {
    int size = 1000;

    double *array = indtast_priser(size);

    qsort(array, size, sizeof(double), element_compare);

    for (int i = 0; i < size; i++) {
        printf("Index: %d, Vaerdi: %.2lf\n", i, array[i]);
    }

    free(array);
    return 0;
}


double *indtast_priser(int antal) {
    double *array = (double *) malloc (sizeof(double) * antal);

    if (array == NULL)
    {
        printf("Lager allokaering mislykkes");
        exit(EXIT_FAILURE);
    }

    srand(time(NULL));
    double pris;

    for (int i = 0; i < antal; i++) {
        array[i] = (double) (rand() % (200 + 1 - 2) + 2);
    }

    return array;
}


int element_compare(const void *p1, const void *p2) {
    int result;

    double *dp1, *dp2;
    dp1 = (double *)p1;
    dp2 = (double *)p2;
    double d1 = *dp1;
    double d2 = *dp2;

    if (d1 < d2) 
    {
        result = -1;
    }
    else if(d2 < d1)
    {
        result = 1;
    }
    else
    {
        result = 0;
    }

    return result;
}