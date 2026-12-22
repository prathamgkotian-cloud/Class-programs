#include <stdio.h>

int main(void)
{
    unsigned int n;
    int bits = 0;
    printf("Enter unsigned integer: ");
    scanf("%u", &n);

    while (n)
    {
        n &= (n - 1);
        bits++;
    }
    printf("Set bits: %d\n", bits);
    return 0;
}
