#include <stdio.h>

long long sum_squares(int n)
{
    int i;
    long long sum = 0;
    for (i = 1; i <= n; i++)
        sum += (long long)i * i;
    return sum;
}

int main(void)
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Sum of squares: %lld\n", sum_squares(n));
    return 0;
}
