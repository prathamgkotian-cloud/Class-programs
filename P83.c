#include <stdio.h>

int reverse_rec(int n, int rev)
{
    if (n == 0) return rev;
    return reverse_rec(n / 10, rev * 10 + (n % 10));
}

int main(void)
{
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    printf("Reversed: %d\n", reverse_rec(n, 0));
    return 0;
}
