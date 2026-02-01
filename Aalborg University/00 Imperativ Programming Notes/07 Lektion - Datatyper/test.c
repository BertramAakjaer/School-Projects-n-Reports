#include <stdio.h>
#include <stdlib.h>

enum rps_choice {rock = 1, paper = 2, scissor = 3};
typedef enum rps_choice rps_choice; // Kan benytte uden enum foran


enum rps_choice translate_intput(int c);
void print_choices(enum rps_choice spiller1, enum rps_choice spiller2);
void print_single_choice(enum rps_choice spiller);



int main() {
    enum rps_choice spiller1, spiller2;
    int c1, c2;


    printf("Spiller1: Choose rock, paper or scissor (r=1, p=2, s=3): ");
    scanf(" %d", &c1);
    printf("Spiller2: Choose rock, paper or scissor (r=1, p=2, s=3): ");
    scanf(" %d", &c2);


    spiller1 = translate_intput(c1);
    spiller2 = translate_intput(c2);


    //spiller1 = (enum rps_choice) c1;
    //spiller2 = (enum rps_choice) c2;


    print_choices(spiller1, spiller2);


    int spiller1_vandt =    (spiller1 == rock && spiller2 == scissor) ||
                            (spiller1 == paper && spiller2 == rock) ||
                            (spiller1 == scissor && spiller2 == paper);

    int uafgjort = (spiller1 == spiller2);

    if (uafgjort)
    {
        printf("Spillet blev uafgjort !!");
    }
    else
    {
        if (spiller1_vandt)
        {
            printf("Spiller 1 vandt !!");
        }
        else
        {
            printf("Spiller 2 vandt !!");
        }
    }
    printf("\n");
    
    return 0;
}


enum rps_choice translate_intput(int c) {
    enum rps_choice h;

    switch(c)
    {
        case 1:
            h = rock;
            break;

        case 2:
            h = paper;
            break;
        
        case 3:
            h = scissor;
            break;
        
        default:
            exit(EXIT_FAILURE);
            break;
    }

    return h;
}


void print_choices(enum rps_choice spiller1, enum rps_choice spiller2) {
    printf("Spiller1 har valgt: ");
    print_single_choice(spiller1);
    printf("\n");

    printf("Spiller2 har valgt: ");
    print_single_choice(spiller2);
    printf("\n");
}

void print_single_choice(enum rps_choice spiller) {
    switch (spiller)
    {
        case rock:
            printf("Rock");
            break;
        
        case paper:
            printf("Paper");
            break;

        case scissor:
            printf("Scissor");
            break;
    }
}