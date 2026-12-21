#include <stdio.h>

double power_d(double base, int exp)
{
    double res = 1.0;
    int i;
    for (i = 0; i < exp; i++) res *= base;
    return res;
}

double compound_interest(double principal, double rate, int years)
{
    double amount = principal * power_d(1.0 + rate / 100.0, years);
    return amount - principal;
}

int main(void)
{
    double p, r;
    int t;
    printf("Enter principal, rate (%%), and years: ");
    scanf("%lf %lf %d", &p, &r, &t);
    printf("Compound Interest = %.2lf\n", compound_interest(p, r, t));
    return 0;
}
