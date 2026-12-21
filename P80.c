#include <stdio.h>

int is_perfect(int n)
{
    int i, sum = 0;
    if (n <= 1) return 0;
    for (i = 1; i <= n / 2; i++)
        if (n % i == 0) sum += i;
    return sum == n;
}

int main(void)
{
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    printf("%d is %sa perfect number.\n", n, is_perfect(n) ? "" : "not ");
    return 0;
}
