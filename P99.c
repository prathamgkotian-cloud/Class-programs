#include <stdio.h>
#define PI 3.14159265

double circle_area(double r) { return PI * r * r; }
double circle_circumference(double r) { return 2.0 * PI * r; }

int main(void)
{
    double r;
    printf("Enter radius: ");
    scanf("%lf", &r);
    printf("Area: %.2lf\nCircumference: %.2lf\n", circle_area(r), circle_circumference(r));
    return 0;
}
