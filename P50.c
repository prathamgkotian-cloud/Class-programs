#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float basic;
};

int main(void)
{
    struct Employee e;
    float hra, da, gross;

    printf("Enter Employee ID: ");
    scanf("%d", &e.id);
    printf("Enter Employee Name: ");
    scanf("%49s", e.name);
    printf("Enter Basic Salary: ");
    scanf("%f", &e.basic);

    hra = e.basic * 0.20f;
    da = e.basic * 0.10f;
    gross = e.basic + hra + da;

    printf("\n--- Salary Slip ---\n");
    printf("ID: %d | Name: %s\n", e.id, e.name);
    printf("Basic: %.2f\nHRA (20%%): %.2f\nDA (10%%): %.2f\n", e.basic, hra, da);
    printf("Gross Salary: %.2f\n", gross);

    return 0;
}
