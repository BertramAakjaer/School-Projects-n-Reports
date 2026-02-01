#include <stdio.h>

struct __attribute__((__packed__)) MyStruct { 
	int num1;
	int num2;
	int num3;
    char c;
};

int main() {
    struct MyStruct testStruct = {100};

    printf("- Num1 = %d", testStruct.num1);
    printf("- Char = %c", testStruct.c);

    
}