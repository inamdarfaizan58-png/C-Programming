#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

int main(void) {
    struct Date date;

    printf("Enter day, month, and year: ");
    scanf("%d %d %d", &date.day, &date.month, &date.year);
    printf("Date: %02d/%02d/%04d\n", date.day, date.month, date.year);
    return 0;
}
