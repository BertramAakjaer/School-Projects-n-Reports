#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void print_array(double kasse[], double kasse_rabat[]);
void print_samlet_pris(double kasse[], double kasse_rabat[]);


int main() {

    double kasse[10];
    double kasse_rabat[10];

    srand(time(NULL));


    print_array(kasse, kasse_rabat);

    for (int i = 0; i < 10; i++) {
        kasse[i] = (double) (rand() % (200 + 1 - 2) + 2);
        kasse_rabat[i] = ((double) (rand() % (30 + 1 - 2) + 2) / 40);
    }

    printf("\n");

    print_array(kasse, kasse_rabat);

    print_samlet_pris(kasse, kasse_rabat);


    return 0;
}


void print_array(double kasse[], double kasse_rabat[]) {
    for (int i = 0; i < 10; i++) {
        printf("Index: %d, Rabat procent: %.2lf%%, Pris: %.2lf kr., Pris med rabat: %.2lf kr.\n", i, kasse_rabat[i] * 100, kasse[i], (kasse[i] * (1 - kasse_rabat[i])));
    }
}

void print_samlet_pris(double kasse[], double kasse_rabat[]) {
    double samlet_pris = 0;
        for (int i = 0; i < 10; i++) {
        samlet_pris += kasse[i] * (1 - kasse_rabat[i]);
    }
    printf("\nSamlet pris: %.2lf kr.\n", samlet_pris);
}
