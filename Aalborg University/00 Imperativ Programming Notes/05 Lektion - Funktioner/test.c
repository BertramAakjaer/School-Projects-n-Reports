#include <stdio.h>

#define PI 3.14

void omkreds(double);
void areal(double);


int main(){
    double r;
    int c; // Choice
    void (*f)(double); 
    
    printf("Indtast radius: ");
    scanf("%lf", &r);

    printf("\nVil du regne areal eller omkreds?\n");
    printf("Vælg omkreds(1) eller areal(2): ");

    while (1)
    {
        scanf("%d", &c);
        if (c == 1)
        {
            printf("Valgt omkreds\n");
            f = omkreds;
            break;
        }
        else if (c ==2)
        {
            printf("Valgt areal\n");
            f = areal;
            break;
        }
        else
        {
            printf("Prøv igen, bad input\n");
            while(getchar() !=  '\n');
        }
    }

    f(r);
    return 0;
}

void areal(double r){
    printf("Arealet af cirkeln er: %lf", (r * r * PI));
}

void omkreds(double r){
    printf("Omkredsen af cirkeln er: %lf", (r * 2 * PI));
}