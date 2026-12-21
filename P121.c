#include <stdio.h>

int my_abs(int x)
{
    return (x < 0) ? -x : x;
}

int main(void)
{
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("Absolute value: %d\n", my_abs(n));
    return 0;
}
