#include <stdio.h>

int is_automorphic(int n)
{
    long sq = (long)n * n;
    int temp = n;
    while (temp > 0)
    {
        if (temp % 10 != sq % 10)
            return 0;
        temp /= 10;
        sq /= 10;
    }
    return 1;
}

int main(void)
{
    int n;
    printf("Enter a non-negative integer: ");
    scanf("%d", &n);
    printf("%d is %san automorphic number.\n", n, is_automorphic(n) ? "" : "not ");
    return 0;
}
