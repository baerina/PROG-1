
#include <stdio.h>

// Function Prototype
void tryToDouble(int num);

int main(void) {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Before calling tryToDouble: num = %d\n", number);

    tryToDouble(number);

    printf("After calling tryToDouble: num = %d\n", number);

    return 0;
}

// Function Definition
void tryToDouble(int num) {
    num = num * 2;

    printf("Inside tryToDouble, doubled value = %d\n", num);
}

