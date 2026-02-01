#include <stdio.h>
#include <stdint.h>

struct __attribute__((__packed__)) MyStruct { 
	int num1;
	int num2;
	int num3;
    char c;
};

void print_bits(void *ptr, size_t size) {
    uint8_t *byte_ptr = (uint8_t *)ptr;
    for (size_t i = 0; i < size; i++) {
        for (int j = 7; j >= 0; j--) {
            printf("%d", (byte_ptr[i] >> j) & 1);
        }
        printf(" "); // Separate bytes for readability
    }
    printf("\n");
}

int main() {

    struct MyStruct testStruct = {.c = 'a'};
    int x = 42; // Example variable

    print_bits(&testStruct.c, sizeof(testStruct.c));
    return 0;
}
