#include <stdio.h>

double simple_interest(double p, double r, double t)
{
    return (p * r * t) / 100.0;
}

int main(void)
{
    double p, r, t;
    printf("Enter principal, rate (%%), and time (years): ");
    scanf("%lf %lf %lf", &p, &r, &t);
    printf("Simple Interest: %.2lf\n", simple_interest(p, r, t));
    return 0;
}
