#include <stdio.h>

struct Consumer {
    int consumerNumber;
    char name[50];
    float units;
};

int main(void) {
    struct Consumer consumer;
    const float ratePerUnit = 8.0f;

    printf("Enter consumer number: ");
    scanf("%d", &consumer.consumerNumber);
    printf("Enter consumer name: ");
    scanf(" %49[^\n]", consumer.name);
    printf("Enter units consumed: ");
    scanf("%f", &consumer.units);

    printf("\nConsumer: %s (No. %d)\n", consumer.name, consumer.consumerNumber);
    printf("Bill at Rs. %.2f per unit: Rs. %.2f\n",
           ratePerUnit, consumer.units * ratePerUnit);
    return 0;
}
