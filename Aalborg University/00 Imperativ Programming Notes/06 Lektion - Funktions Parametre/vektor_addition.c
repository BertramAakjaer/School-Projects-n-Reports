#include <stdio.h>
#include <math.h>

void vector_add(int obj_vek[4], int *ny_vX, int *ny_vY);
void vector_sub(int obj_vek[4], int *ny_vX, int *ny_vY);
int vector_scalar_product(int obj_vek[4]);
int vector_add_length(int obj_vek[4]);

int main() {
    int vX, vY, uX, uY, ny_vX, ny_vY;

    printf("\nIndskriv vaerdier til vektor 1(x y): ");
    scanf(" %d %d", &vX, &vY);

    printf("\nIndskriv vaerdier til vektor 2(x y): ");
    scanf(" %d %d", &uX, &uY);

    int obj_vek[4] = {vX, vY, uX, uY};


    vector_add(obj_vek, &ny_vX, &ny_vY);

    printf("Resultat af addition:\n");
    printf("Ny vektor = (x=%d; y=%d)\n\n", ny_vX, ny_vY);



    vector_sub(obj_vek, &ny_vX, &ny_vY);

    printf("Resultat af subtrahering:\n");
    printf("Ny vektor = (x=%d; y=%d)\n\n", ny_vX, ny_vY);


    int scalar_product = vector_scalar_product(obj_vek);

    printf("Resultat af skalarprodukt:\n");
    printf("Skalarprodukt = %d\n\n", scalar_product);



    int vector_lenght = vector_add_length(obj_vek);

    printf("Resultat af laengde af vektor ved addition:\n");
    printf("Laengde = %d\n\n", vector_lenght);

    return 0;
}


void vector_add(int obj_vek[4], int *ny_vX, int *ny_vY) {
    *ny_vX = obj_vek[0] + obj_vek[2];
    *ny_vY= obj_vek[1] + obj_vek[3];
}

void vector_sub(int obj_vek[4], int *ny_vX, int *ny_vY) {
    *ny_vX = obj_vek[0] - obj_vek[2];
    *ny_vY= obj_vek[1] - obj_vek[3];
}

int vector_scalar_product(int obj_vek[4]) {
    return (obj_vek[0] * obj_vek[2] + obj_vek[1] * obj_vek[3]);
}

int vector_add_length(int obj_vek[4]) {
    int ny_vX = obj_vek[0] + obj_vek[2];
    int ny_vY= obj_vek[1] + obj_vek[3];

    return sqrt(pow(ny_vX, 2) * pow(ny_vY, 2));
}