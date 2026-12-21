#include <stdio.h>

int is_spy_number(int n)
{
    int sum = 0, prod = 1;
    if (n < 0) n = -n;
    if (n == 0) return 1;
    while (n > 0)
    {
        int d = n % 10;
        sum += d;
        prod *= d;
        n /= 10;
    }
    return sum == prod;
}

int main(void)
{
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    printf("%d is %sa spy number.\n", n, is_spy_number(n) ? "" : "not ");
    return 0;
}
