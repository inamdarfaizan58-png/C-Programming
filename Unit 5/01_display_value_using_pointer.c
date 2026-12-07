#include <stdio.h>

int main(void) {
    int number = 25;
    int *ptr = &number;

    printf("Value of number using pointer: %d\n", *ptr);
    return 0;
}
