#include <stdio.h>

int count_factors(int n)
{
    int i, count = 0;
    for (i = 1; i <= n; i++)
        if (n % i == 0) count++;
    return count;
}

int main(void)
{
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    printf("Number of factors: %d\n", count_factors(n));
    return 0;
}
