#include <stdio.h>
#include <math.h>

int main(void) {
    double x1, y1, x2, y2;
    double distance;

    printf("Indtast koordinaterne for det foerste punkt : ");
    scanf("%lf %lf", &x1, &y1);

    printf("Indtast koordinaterne for det andet punkt : ");
    scanf("%lf %lf", &x2, &y2);

    distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));

    printf("Længden af linjen er: %.2lf\n", distance);

    return 0;
}