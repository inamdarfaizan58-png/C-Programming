#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    int age;
};

int main(void) {
    struct Student students[50];
    int n, i;

    printf("How many students (1-50)? ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Please enter a number from 1 to 50.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &students[i].rollNumber);
        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);
        printf("Age: ");
        scanf("%d", &students[i].age);
    }

    printf("\nStudent list\n");
    for (i = 0; i < n; i++)
        printf("%d | %s | %d years old\n",
               students[i].rollNumber, students[i].name, students[i].age);
    return 0;
}
