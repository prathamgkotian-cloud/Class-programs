#include <stdio.h>

int digital_root(int n)
{
    if (n < 0) n = -n;
    while (n >= 10)
    {
        int sum = 0;
        while (n > 0)
        {
            sum += n % 10;
            n /= 10;
        }
        n = sum;
    }
    return n;
}

int main(void)
{
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("Digital root: %d\n", digital_root(n));
    return 0;
}
