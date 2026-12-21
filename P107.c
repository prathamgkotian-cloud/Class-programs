#include <stdio.h>

int sum_even(int n)
{
    int i, sum = 0;
    for (i = 2; i <= n; i += 2)
        sum += i;
    return sum;
}

int main(void)
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Sum of even numbers: %d\n", sum_even(n));
    return 0;
}
