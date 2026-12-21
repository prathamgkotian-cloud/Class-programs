#include <stdio.h>
#include <math.h>

double calc_emi(double principal, double annual_rate, int months)
{
    double r = (annual_rate / 12.0) / 100.0;
    double factor = pow(1.0 + r, months);
    return (principal * r * factor) / (factor - 1.0);
}

int main(void)
{
    double p, rate;
    int n;
    printf("Enter loan amount, annual interest rate (%%), and months: ");
    scanf("%lf %lf %d", &p, &rate, &n);
    printf("Monthly EMI = %.2lf\n", calc_emi(p, rate, n));
    return 0;
}
