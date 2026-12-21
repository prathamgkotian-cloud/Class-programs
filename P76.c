#include <stdio.h>

int digit_sum(int n)
{
    int sum = 0;
    if (n < 0) n = -n;
    while (n > 0)
    {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int is_harshad(int n)
{
    int s = digit_sum(n);
    return (s != 0 && n % s == 0);
}

int main(void)
{
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("%d is %sa Harshad number.\n", n, is_harshad(n) ? "" : "not ");
    return 0;
}
