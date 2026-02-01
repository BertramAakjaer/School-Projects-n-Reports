#include <stdio.h>

int main() {

    char *str_2[] = "Aalborg";
    *(str_2 + 1) = 'A';

    printf("%s\n", *str_2);


    return 0;
}