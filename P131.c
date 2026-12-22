#include <stdio.h>

int main(void)
{
    int n, i, val;
    long long expected, actual = 0;
    printf("Enter n: ");
    scanf("%d", &n);

    expected = (long long)n * (n + 1) / 2;
    for (i = 0; i < n - 1; i++)
    {
        scanf("%d", &val);
        actual += val;
    }
    printf("Missing number: %lld\n", expected - actual);
    return 0;
}
