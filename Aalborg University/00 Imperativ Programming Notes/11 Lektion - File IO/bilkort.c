#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct bilkort {
    char navn[30];
    int top_fart;
    int hk;
    int acceleration;
    int ccm;
};

typedef struct bilkort bilkort;

void udskriv_kort(bilkort bil);
void gem_kort_fil(FILE *f, bilkort b);
void gem_alle_kort(FILE *f, bilkort ba[], int l);
bilkort indlaes_bilkort(void);
void laes_alle_kort(FILE *f, bilkort ba[], int l);
bilkort laes_kort_fil(FILE *f);


int main(void){
    bilkort b1 = {"Lotus", 200, 110, 8, 1973};
    bilkort b2 = {"Mercedes", 215, 160, 9, 4520};
    bilkort ba[] = {b1, b2};

    udskriv_kort(b1);
    printf("\n");
    udskriv_kort(b2);

    FILE *f = fopen("cars.txt", "w");
    if (f == NULL) {
        exit(EXIT_FAILURE);
    }

    gem_alle_kort(f, ba, 2);

    fclose(f);

    printf("\n");
    printf("\n");


    FILE *f2 = fopen("cars.txt", "r");
    if (f == NULL) {
        exit(EXIT_FAILURE);
    }

    bilkort ba2[2];

    laes_alle_kort(f2, ba2, 2);

    udskriv_kort(ba2[0]);
    printf("\n");
    udskriv_kort(ba2[1]);

    fclose(f);

    return 0;
}

void udskriv_kort(bilkort bil){
    //Hiv vaerdierne ud
    char *n = bil.navn;
    int f = bil.top_fart;
    int hest = bil.hk;
    int a = bil.acceleration;
    int ccm = bil.ccm;

    //Print
    printf("Navn: %s", n);
    printf("\nTop fart: %d", f);
    printf("\nHK: %d", hest);
    printf("\nAcceleration: %d", a);
    printf("\nCCM: %d\n", ccm);

}

bilkort indlaes_bilkort(void){
    char navnet[30];
    int f;
    int hk;
    int acc;
    int ccm;

    //Indlæs fra tastatur.
    printf("Tast et navn: \n");
    scanf("%s", navnet);
    printf("Tast topfart:\n");
    scanf("%d", &f);
    printf("Tast hestekrafter:\n");
    scanf("%d", &hk);
    printf("Tast acceleration:\n");
    scanf("%d", &acc);
    printf("Tast ccm:\n");
    scanf("%d", &ccm);

    //Opret bilkort og læg værdierne ind.
    bilkort nyt_kort;
    strcpy(nyt_kort.navn, navnet);
    nyt_kort.top_fart = f;
    nyt_kort.hk = hk;
    nyt_kort.acceleration = acc;
    nyt_kort.ccm = ccm;

    return nyt_kort;

}

void gem_alle_kort(FILE *f, bilkort ba[], int l) {
    for (int i = 0; i < l; i++) {
        gem_kort_fil(f, ba[i]);
    }
}

void gem_kort_fil(FILE *f, bilkort b) {
    char *navn = b.navn;
    int top_fart = b.top_fart;
    int hk = b.hk;
    int a = b.acceleration;
    int ccm = b.ccm;

    fprintf(f, "%s %d %d %d %d\n", navn, top_fart, hk, a, ccm);
}

void laes_alle_kort(FILE *f, bilkort ba[], int l) {
    for (int i = 0; i < l; i++) {
        bilkort b;
        int success = fscanf(f, "%s %d %d %d %d", b.navn, &b.top_fart, &b.hk, &b.acceleration, &b.ccm);

        if (success != 5)
        {
            break;
        }

        ba[i] = b;
    }
}

bilkort laes_kort_fil(FILE *f) {
    bilkort b;
    int success = fscanf(f, "%s %d %d %d %d", b.navn, &b.top_fart, &b.hk, &b.acceleration, &b.ccm);

    if (success != 5)
    {
        exit(EXIT_FAILURE);
    }

    return b;
}