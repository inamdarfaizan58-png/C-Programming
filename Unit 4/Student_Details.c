#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    int age;
};

int main(void) {
    struct Student student;

    printf("Enter roll number: ");
    scanf("%d", &student.rollNumber);

    printf("Enter name: ");
    scanf(" %49[^\n]", student.name);

    printf("Enter age: ");
    scanf("%d", &student.age);

    printf("\nStudent Details\n");
    printf("Roll number: %d\n", student.rollNumber);
    printf("Name: %s\n", student.name);
    printf("Age: %d\n", student.age);

    return 0;
}
