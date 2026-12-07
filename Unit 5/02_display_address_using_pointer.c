#include <stdio.h>

int main(void) {
    int number = 25;
    int *ptr = &number;

    printf("Address of number: %p\n", (void *)ptr);
    return 0;
}
