#include <stdio.h>

struct Employee {
    int employeeID;
    char name[50];
    float salary;
};

int main(void) {
    struct Employee employee;

    printf("Enter employee ID: ");
    scanf("%d", &employee.employeeID);
    printf("Enter employee name: ");
    scanf(" %49[^\n]", employee.name);
    printf("Enter salary: ");
    scanf("%f", &employee.salary);

    printf("\nEmployee Details\nID: %d\nName: %s\nSalary: %.2f\n",
           employee.employeeID, employee.name, employee.salary);
    return 0;
}
