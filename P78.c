#include <stdio.h>

int is_neon(int n)
{
    int sq = n * n, sum = 0;
    while (sq > 0)
    {
        sum += sq % 10;
        sq /= 10;
    }
    return sum == n;
}

int main(void)
{
    int n;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    printf("%d is %sa neon number.\n", n, is_neon(n) ? "" : "not ");
    return 0;
}
