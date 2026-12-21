#include <stdio.h>

int collatz_steps(long long n)
{
    int steps = 0;
    while (n > 1)
    {
        if (n % 2 == 0) n /= 2;
        else n = 3 * n + 1;
        steps++;
    }
    return steps;
}

int main(void)
{
    long long n;
    printf("Enter a positive integer: ");
    scanf("%lld", &n);
    printf("Steps to reach 1: %d\n", collatz_steps(n));
    return 0;
}
