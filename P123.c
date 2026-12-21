#include <stdio.h>

int same_sign(int a, int b)
{
    return (a >= 0 && b >= 0) || (a < 0 && b < 0);
}

int main(void)
{
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    printf("Same sign: %s\n", same_sign(a, b) ? "Yes" : "No");
    return 0;
}
