#include <stdio.h>

int main(void)
{
    int a, b, x, y, gcd, lcm;
    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);

    x = a;
    y = b;
    while (y != 0)
    {
        int temp = y;
        y = x % y;
        x = temp;
    }
    gcd = x;
    lcm = (a / gcd) * b;

    printf("GCD = %d\nLCM = %d\n", gcd, lcm);
    return 0;
}
