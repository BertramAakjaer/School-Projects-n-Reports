#include <stdio.h>
#include <stdlib.h>
#include <string.h>


// Structs
struct kamp {
    char ugedag[10];
    int dag;
    int maaned;
    int time;
    int minut;
    char hold1[10];
    char hold2[10];
    int hold1_maal;
    int hold2_maal;
    int tilskuertal;
};

struct hold {
    char holdnavn[10];
    int point;
    int antal_maal;
    int maal_scoret_paa_holdet;
};

typedef struct kamp kamp;
typedef struct hold hold;


// Prototyper

void indlaes_kampe(kamp ka[], int l);
void print_kampe(kamp ka[], int l);
int h(char *hold_navn, hold ha[]);
void tael_point_kampe(kamp ka[], hold ha[]);
void print_hold(hold ha[], int l);
void print_hold_paent(hold ha[], int l);
int sorter_hold(const void *p1, const void *p2);


int main(){
    kamp alle_kampe[90];
    hold alle_hold[12] = {0}; // Sætter alle værdier til 0, da vi bruger det i h() funktionen

    indlaes_kampe(alle_kampe, 90);
    // print_kampe(alle_kampe, 90);

    tael_point_kampe(alle_kampe, alle_hold);

    qsort(&alle_hold, 12, sizeof(hold), sorter_hold);

    //print_hold_paent(alle_hold, 12);
    print_hold(alle_hold, 12);

    return 0;
}


// Kampene indlæses med fscanf
void indlaes_kampe(kamp ka[], int l) {
    FILE *f = fopen("kampe-2025-2026.txt", "r");

    if (f == NULL) {
        exit(EXIT_FAILURE);
    }

    for (int i = 0; i < l; i++) {
        kamp k;
        int success = fscanf(f, "%s %d/%d %d.%d %s - %s %d - %d %d", k.ugedag, &k.dag, &k.maaned, &k.time, &k.minut, k.hold1, k.hold2, &k.hold1_maal, &k.hold2_maal, &k.tilskuertal);

        if (success != 10)
        {
            exit(EXIT_FAILURE); // Fejler hvis længden af kampe ikke passer
        }

        ka[i] = k;
    }
    fclose(f);
}

// Kan printe alle kampene for visuel
void print_kampe(kamp ka[], int l) {
    for (int i = 0; i < l; i++) {
        printf("Kamp nr. [%d] %s %d/%d %d.%d %s - %s %d - %d %d\n", i+1, ka[i].ugedag, ka[i].dag, ka[i].maaned, ka[i].time, ka[i].minut, ka[i].hold1, ka[i].hold2, ka[i].hold1_maal, ka[i].hold2_maal, ka[i].tilskuertal);
    }
}

// Printer holdene med en tab imellem
void print_hold(hold ha[], int l) {
    for (int i = 0; i < l; i++) {
        printf("%s\t%d\t%d\t%d\n", ha[i].holdnavn, ha[i].point, ha[i].antal_maal, ha[i].maal_scoret_paa_holdet);
    }
}

// En funktion til at printe holdene pænt xD
void print_hold_paent(hold ha[], int l) {
    for (int i = 0; i < l; i++) {
        printf("%s\tPoint : %d\tMål : %d\tMål mod hold : %d\n", ha[i].holdnavn, ha[i].point, ha[i].antal_maal, ha[i].maal_scoret_paa_holdet);
    }
}


// Funktion der gennemgår alle kampene og tæller point og mål fra dem og putter i struct
void tael_point_kampe(kamp ka[], hold ha[]) {
    for (int i = 0; i < 90; i++) {
        char *h1_navn = ka[i].hold1;
        char *h2_navn = ka[i].hold2;

        int h1_maal = ka[i].hold1_maal;
        int h2_maal = ka[i].hold2_maal;

        int h1_vandt = (h1_maal > h2_maal);
        int lige_score = (h1_maal == h2_maal);

        int h1_index = h(h1_navn, ha);
        int h2_index = h(h2_navn, ha);

        ha[h1_index].antal_maal += h1_maal;
        ha[h2_index].antal_maal += h2_maal;

        ha[h1_index].maal_scoret_paa_holdet += h2_maal;
        ha[h2_index].maal_scoret_paa_holdet += h1_maal;



        if (h1_vandt)
        {
            ha[h1_index].point += 3;
        }
        else if (lige_score)
        {
            ha[h1_index].point += 1;
            ha[h2_index].point += 1;
        }
        else
        {
            ha[h2_index].point += 3;
        }
    }
}


// Funktion til at hente index a struct i array'et, og opretter ny hvis den ikke findes
int h(char *holdnavn, hold ha[]) {
    for (int i = 0; i < 12; i++) {
        if (strcmp(ha[i].holdnavn, holdnavn) == 0)
        {
            return i;
        }

        if (ha[i].holdnavn[0] == '\0')
        {
            strcpy(ha[i].holdnavn, holdnavn);
            return i;
        }
    }
    exit(EXIT_FAILURE);
}


// Funktion til at sortere hold med qsort
int sorter_hold(const void *p1, const void *p2) {
    int result;

    hold *hp1, *hp2;
    hp1 = (hold *)p1;
    hp2 = (hold *)p2;
    hold h1 = *hp1;
    hold h2 = *hp2;

    if (h1.point > h2.point)
    {
        return -1;
    }
    
    if (h1.point < h2.point)
    {
        return 1;
    }

    if (h1.point == h2.point)
    {
        int h1_maal_forskel = h1.antal_maal - h1.maal_scoret_paa_holdet;
        int h2_maal_forskel = h2.antal_maal - h2.maal_scoret_paa_holdet;

        if (h1_maal_forskel > h2_maal_forskel)
        {
            return -1;
        }

        if (h1_maal_forskel < h2_maal_forskel)
        {
            return 1;
        }

        if (h1_maal_forskel == h2_maal_forskel)
        {
            if (h1.antal_maal > h2.antal_maal)
            {
                return -1;
            }
            else
            {
                return 1;
            }
        }
    }
}