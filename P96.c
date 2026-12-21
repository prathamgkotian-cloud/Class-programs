#include <stdio.h>

double f_to_k(double f)
{
    return ((f - 32.0) * 5.0 / 9.0) + 273.15;
}

int main(void)
{
    double f;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%lf", &f);
    printf("Kelvin: %.2lf\n", f_to_k(f));
    return 0;
}
