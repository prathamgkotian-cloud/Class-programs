#include <stdio.h>
#include <math.h>

int is_valid_triangle(double a, double b, double c)
{
    return (a + b > c) && (a + c > b) && (b + c > a);
}

double triangle_area(double a, double b, double c)
{
    double s = (a + b + c) / 2.0;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

int main(void)
{
    double a, b, c;
    printf("Enter three sides: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    if (!is_valid_triangle(a, b, c))
        printf("Invalid triangle sides.\n");
    else
        printf("Area = %.2lf\n", triangle_area(a, b, c));
    return 0;
}
