#include <stdio.h>

int main(){
    unsigned int n, c; // Deklarer variabler (unsigned, da det kun er positive værdier vi arbejder med)

    // Modtager input værdier
    printf("Giv et postivt heltal, som er den stoerste vaerdi der taelles: (n) \n");
    scanf(" %u", &n);

    printf("Giv et postivt heltal mellem (0-9), der er det ciffer som tjekkes efter i talraekken: (c) \n");
    scanf(" %u", &c);

    if(!(c >=0 && c <= 9)) // Tjekker om tallet ligger i det rigtige interval 0-9
    {
        printf("ciffer c, ligger ude for mulig talrække !!");
        return 1; // Returnerer som en fejl (stopper programmet)
    }

    
    unsigned int count = 0; // Variable for at tælle hver gang tallet findes (unsigned, da kun positiv)

    for(int i = 1; i < (n + 1); i++) // Går igennem hvert tal fra 1-n
    {
        int temp = i; // Gemmer nuværende i-værdi, så den kan ændres uden at det påvirker løkken

        // Do-While løkke for at tjekke om et tal indeholder ciffer c
        do {
            if ((temp % 10) == c) // Tjekker om tallet på 1'er pladsen er det samme som ciffer c
            {
                count++; // Tæller tilfældet af cifferet
                
                //printf("Num %d does include c\n", i);
                break; // Tæller kun det samme tal en gang
            }
            
            temp = temp / 10; // Flytter komaet en gang til venste, for at kigge på næste tal (10'er tallet)

        } while (temp > 0); // Stopper løkken når det sidste tal er sat efter kommaet
    }

    // printer talt gnage til brugeren
    //printf("\nCifferet blev fundet %u antal gange i talraekken !!\n", count);
    printf("%d", count); // kedeligt print, men til test ved aflevering
    return 0;
}