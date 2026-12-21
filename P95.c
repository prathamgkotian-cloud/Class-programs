#include <stdio.h>

double c_to_f(double c)
{
    return (c * 9.0 / 5.0) + 32.0;
}

int main(void)
{
    double c;
    printf("Enter temperature in Celsius: ");
    scanf("%lf", &c);
    printf("Fahrenheit: %.2lf\n", c_to_f(c));
    return 0;
}
