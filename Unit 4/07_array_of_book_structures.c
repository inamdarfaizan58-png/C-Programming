#include <stdio.h>

struct Book {
    int bookID;
    char title[60];
    float price;
};

int main(void) {
    struct Book books[50];
    int n, i;

    printf("How many books (1-50)? ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Please enter a number from 1 to 50.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nBook %d\n", i + 1);
        printf("Book ID: ");
        scanf("%d", &books[i].bookID);
        printf("Title: ");
        scanf(" %59[^\n]", books[i].title);
        printf("Price: ");
        scanf("%f", &books[i].price);
    }

    printf("\nBook list\n");
    for (i = 0; i < n; i++)
        printf("%d | %s | Rs. %.2f\n", books[i].bookID, books[i].title, books[i].price);
    return 0;
}
