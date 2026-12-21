#include <stdio.h>

double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }
double divide(double a, double b) { return (b != 0) ? a / b : 0; }

int main(void)
{
    double a, b;
    int choice;
    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);
    printf("1.Add  2.Sub  3.Mul  4.Div: ");
    scanf("%d", &choice);

    if (choice == 1) printf("Result: %.2lf\n", add(a, b));
    else if (choice == 2) printf("Result: %.2lf\n", sub(a, b));
    else if (choice == 3) printf("Result: %.2lf\n", mul(a, b));
    else if (choice == 4)
    {
        if (b != 0) printf("Result: %.2lf\n", divide(a, b));
        else printf("Cannot divide by zero.\n");
    }
    else printf("Invalid choice.\n");

    return 0;
}
