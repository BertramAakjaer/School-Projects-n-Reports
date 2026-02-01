#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Generate a random number between 0 and 1
    int random_number = time(0);
    

    // Print the result
    printf("%f\n", random_number);
    
    return 0;
}
