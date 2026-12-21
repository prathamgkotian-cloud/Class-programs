#include <stdio.h>

int fact_digit(int d)
{
    int f = 1, i;
    for (i = 2; i <= d; i++) f *= i;
    return f;
}

int is_strong(int n)
{
    int temp = n, sum = 0;
    if (n < 0) return 0;
    while (temp > 0)
    {
        sum += fact_digit(temp % 10);
        temp /= 10;
    }
    return sum == n;
}

int main(void)
{
    int n;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    printf("%d is %sa strong number.\n", n, is_strong(n) ? "" : "not ");
    return 0;
}
