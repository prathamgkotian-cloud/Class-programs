#include <stdio.h>

int count_digits(long n)
{
    int count = 0;
    if (n == 0) return 1;
    if (n < 0) n = -n;
    while (n > 0)
    {
        count++;
        n /= 10;
    }
    return count;
}

int main(void)
{
    long n;
    printf("Enter an integer: ");
    scanf("%ld", &n);
    printf("Digit count: %d\n", count_digits(n));
    return 0;
}
