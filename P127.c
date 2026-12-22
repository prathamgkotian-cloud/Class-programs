#include <stdio.h>

int main(void)
{
    unsigned int n;
    printf("Enter positive integer: ");
    scanf("%u", &n);
    printf("%s\n", (n > 0 && (n & (n - 1)) == 0) ? "Power of 2" : "Not a power of 2");
    return 0;
}
