#include <stdio.h>


void udvid(int l, int b, int f, int *ny_l, int *ny_b);

int main() {
    int l = 10, b = 5, f, ny_l, ny_b;

    printf("Vaelg vaerdi til udvidelse: ");
    scanf("%d", &f);

    udvid(l, b, f, &ny_l, &ny_b);

    printf("Ny længde = %d\nNy bredde = %d\n", ny_l, ny_b);

    return 0;
}


void udvid(int l, int b, int f, int *ny_l, int *ny_b) {
    *ny_b = b * f;
    *ny_l = l * f;
}