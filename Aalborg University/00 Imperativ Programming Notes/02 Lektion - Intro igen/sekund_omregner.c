#include <stdio.h>

// Definere alle enhederne iforhold til sekunder
#define MINUTTER 60
#define TIMER (60*60)
#define DAGE (60*60*24)
#define UGER (60*60*24*7)


int main() {
    // Værdi til input
    int sekunder_input;

    // Værdier til ouput
    int sekunder, minutter, timer, dage, uger;

    // Temp sekunder
    int temp;

    // Input fra bruger
    printf("Skriv et antal sekunder til omregning : ");
    scanf("%d", &sekunder_input);

    /*
        Starter med den største værdi som nævner og
        bruger derefter resten til næste udregning.
    */

    // Udregning
    uger = sekunder_input / UGER;
    temp = sekunder_input % UGER;

    dage = temp / DAGE;
    temp = temp % DAGE;

    timer = temp / TIMER;
    temp = temp % TIMER;

    minutter = temp / MINUTTER;
    temp = temp % MINUTTER;

    sekunder = temp;

    // Printer til brugeren
    printf("\n- Sekunderne fordelt med passende enheder -\n\n");
    printf("-\t Uger : %d\n", uger);
    printf("-\t Dage : %d\n", dage);
    printf("-\t Timer : %d\n", timer);
    printf("-\t Minutter : %d\n", minutter);
    printf("-\t Sekunder : %d\n", sekunder);

    return 0;
}