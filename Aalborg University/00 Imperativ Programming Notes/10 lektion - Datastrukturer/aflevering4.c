#include <stdio.h>
#include <time.h>
#include <stdlib.h>

// Enums

enum e_kuloer {kloer=1, ruder, hjerter, spar=4};
enum e_veardi {es=1, to, tre, fire, fem ,seks , syv, otte, ni, ti, knaegt, dame, konge=13};


typedef enum e_kuloer e_kuloer;
typedef enum e_veardi e_veardi;

// Structs

struct spillekort {
    int is_joker;
    
    e_kuloer kuloer;
	e_veardi vaerdi;
};

typedef struct spillekort spillekort;


// Prototyper
void init_saet(spillekort saet[]);
spillekort tilfoej_kort(int k, int v, int j);

int find_kuloer(int i);
int find_vaerdi(int i);

int sorter_kort(const void *p1, const void *p2);

void bland_saet(spillekort saet[]); 
void byt_kort(spillekort *a, spillekort *b);

void vis_kort_saet(spillekort saet[]);

char* hent_kuloer(e_kuloer k);
char* hent_vaerdi(e_veardi v);



int main()
{
    srand(time(NULL)); // Til blanding af kort

    spillekort saet1[55];
    init_saet(saet1);


    bland_saet(saet1);


    printf("Blandet saet af kort: \n");
    vis_kort_saet(saet1);

    
    qsort(&saet1, 55, sizeof(spillekort), sorter_kort); // Sortere


    printf("\nSorteret saet af kort: \n");
    vis_kort_saet(saet1);
}


// Opretter alle kortene
void init_saet(spillekort saet[]) {
    for (int i = 0; i < 55; i++) {

        if (i >= 0 && i <= 2) // Laver 3 jokere bare med ligegyldig værdi og kulør
        {
            saet[i] = tilfoej_kort(0, 0, 1);
            continue;
        }

        int i_kuloer = find_kuloer(i); // Henter hvilken kulør kortet skal være
        int i_vaerdi = find_vaerdi(i); // Henter hvilken værdi kortet skal have
        
        saet[i] = tilfoej_kort(i_kuloer, i_vaerdi, 0);
    }
}

// Finder en passende kulør til index'et
int find_kuloer(int i) {
    int temp = i - 3;

    if (i < 0)
    {
        exit(EXIT_FAILURE);
    }

    int res = temp / 13;

    return (res + 1);
}

// Finder en passende værdi til index'et
int find_vaerdi(int i) {
    int temp = i - 3;

    if (i < 0)
    {
        exit(EXIT_FAILURE);
    }

    int res = temp / 13;

    return ((temp - res * 13) + 1);

}

// Opretter nyt kort og returnerer den
spillekort tilfoej_kort(int k, int v, int j) {
    if (0) // Kan printe nye kort visuelt
    {
        static int n_called = 0;
        n_called++;
    
        printf("\n** Nyt Kort (%d)**\n", n_called);
        printf("-\tEr joker: %d\n", j);
        printf("-\tKuloer: %d\n", k);
        printf("-\tVaerdi: %d\n", v);
    }

    spillekort kort = {0};

    kort.is_joker = j;
    kort.kuloer = (e_kuloer) k;
    kort.vaerdi = (e_veardi) v;
    
    
    return (kort);
}


// Funktion til at blande sættet, ved at vælge et index og bytte dem rundt
void bland_saet(spillekort saet[]) {
    for (int i = 0; i < 55; i++) {
        int j = rand() % 55;

        if (j == i)
        {
            continue;
        }
        // bytter saet[i] og saet[j]
        byt_kort(&saet[i], &saet[j]);
    }
}

// Hjælpe funktion til blanding af sæt, der bytter to kort
void byt_kort(spillekort *a, spillekort *b) {
    spillekort temp = *a;
    *a = *b;
    *b = temp;
}


// Funktion til at sorterer kort bunken med qsort
int sorter_kort(const void *p1, const void *p2) {
    int result;

    spillekort *sp1, *sp2;
    sp1 = (spillekort *)p1;
    sp2 = (spillekort *)p2;
    spillekort s1 = *sp1;
    spillekort s2 = *sp2;

    if (s1.is_joker || s2.is_joker)
    {
        if (s1.is_joker && s2.is_joker)
        {   result = 0; }
        else if(s1.is_joker)
        {   result = 1; }
        else if (s2.is_joker)
        {   result = -1;}
    }
    else if (!(s1.kuloer == s2.kuloer))
    {
        if(s1.kuloer > s2.kuloer)
        {   result = 1; }
        else if (s1.kuloer < s2.kuloer)
        {   result = -1;}
    }
    else
    {
        if (s1.vaerdi  == 1)
        {   result = 1; }
        else if (s2.vaerdi  == 1)
        {   result = -1;}
        else if(s1.vaerdi > s2.vaerdi)
        {   result = 1; }
        else if (s1.vaerdi < s2.vaerdi)
        {   result = -1;}
        else
        {   result = 0; }
    }

    return result;
}




// Funktion til at vise array af kort
void vis_kort_saet(spillekort saet[]) {
    printf("################################\n");
    printf("#        Kort saet !!          #\n");
    printf("################################\n\n");
    
    for (int i = 0; i < 55; i++) {   
        char *kuloer = hent_kuloer(saet[i].kuloer);
        char *vaerdi = hent_vaerdi(saet[i].vaerdi);

        if (saet[i].is_joker)
        {
            printf(" -\tKort nr. %d,\tJoker\n", (i + 1));
        }
        else
        {
            printf(" -\tKort nr. %d,\t%s %s\n", (i + 1), kuloer, vaerdi);
        }
    }
}

// Får string værdien ud af en enum
char* hent_kuloer(e_kuloer k) {
    char *kuloer;

    switch (k)
    {
        case kloer:
        kuloer = "Kloer";
        break;
        
        case ruder:
        kuloer = "Ruder";
        break;
        
        case hjerter:
        kuloer = "Hjerter";
        break;
        
        case spar:
        kuloer = "Spar";
        break;
    }
    return kuloer;
}

// Får string værdien ud af en enum
char* hent_vaerdi(e_veardi v) {
    char *vaerdi;

    switch (v)
    {
        case es:
        vaerdi = "Es";
        break;
        
        case to:
        vaerdi = "To";
        break;
        
        case tre:
        vaerdi = "Tre";
        break;
        
        case fire:
        vaerdi = "Fire";
        break;
                    
        case fem:
        vaerdi = "Fem";
        break;
                    
        case seks:
        vaerdi = "Seks";
        break;
                    
        case syv:
        vaerdi = "Syv";
        break;
                    
        case otte:
        vaerdi = "Otte";
        break;
                    
        case ni:
        vaerdi = "Ni";
        break;
                    
        case ti:
        vaerdi = "Ti";
        break;
                    
        case knaegt:
        vaerdi = "Knaegt";
        break;
                    
        case dame:
        vaerdi = "Dame";
        break;
                    
        case konge:
        vaerdi = "Konge";
        break;
        
    }
    return vaerdi;
}