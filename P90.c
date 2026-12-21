#include <stdio.h>

long long dot_product(const int a[], const int b[], int n)
{
    long long sum = 0;
    int i;
    for (i = 0; i < n; i++)
        sum += (long long)a[i] * b[i];
    return sum;
}

int main(void)
{
    int a[50], b[50], n, i;
    printf("Enter vector length: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    for (i = 0; i < n; i++) scanf("%d", &b[i]);
    printf("Dot product = %lld\n", dot_product(a, b, n));
    return 0;
}
