#include <stdio.h>

long long pow_rec(long long base, int exp)
{
    if (exp == 0) return 1;
    return base * pow_rec(base, exp - 1);
}

int main(void)
{
    long long b;
    int e;
    printf("Enter base and exponent: ");
    scanf("%lld %d", &b, &e);
    printf("Result = %lld\n", pow_rec(b, e));
    return 0;
}
