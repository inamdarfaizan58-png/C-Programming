#include <stdio.h>

union Value {
    int wholeNumber;
    float decimalNumber;
};

int main(void) {
    union Value value;

    printf("Size of this union: %zu bytes\n", sizeof(value));

    value.wholeNumber = 25;
    printf("After storing an integer: %d\n", value.wholeNumber);
    printf("Address of integer member: %p\n", (void *)&value.wholeNumber);

    value.decimalNumber = 4.5f;
    printf("After storing a float: %.1f\n", value.decimalNumber);
    printf("Address of float member: %p\n", (void *)&value.decimalNumber);
    printf("Both members start at the same address because a union shares memory.\n");
    return 0;
}
