#include <stdio.h>

int main(void)
{
    double base, result = 1.0;
    int exp, i;

    printf("Enter base and non-negative exponent: ");
    scanf("%lf %d", &base, &exp);

    for (i = 0; i < exp; i++)
        result *= base;

    printf("Result = %.4lf\n", result);
    return 0;
}
