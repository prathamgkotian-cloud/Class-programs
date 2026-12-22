#include <stdio.h>

int main(void)
{
    unsigned int x;
    int count = 0, i;
    printf("Enter unsigned integer: ");
    scanf("%u", &x);

    for (i = 31; i >= 0; i--)
    {
        if ((x >> i) & 1u) break;
        count++;
    }
    printf("Leading zeros: %d\n", count);
    return 0;
}
