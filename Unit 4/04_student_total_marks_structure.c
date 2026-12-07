#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float subject1;
    float subject2;
};

int main(void) {
    struct Student student;

    printf("Enter roll number: ");
    scanf("%d", &student.rollNumber);
    printf("Enter student name: ");
    scanf(" %49[^\n]", student.name);
    printf("Enter marks in two subjects: ");
    scanf("%f %f", &student.subject1, &student.subject2);

    printf("\nName: %s\nRoll number: %d\nTotal marks: %.2f\n",
           student.name, student.rollNumber, student.subject1 + student.subject2);
    return 0;
}
