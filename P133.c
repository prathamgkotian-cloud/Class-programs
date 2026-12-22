#include <stdio.h>

int main(void)
{
    int a[100], n, i, cur, best;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    cur = best = a[0];
    for (i = 1; i < n; i++)
    {
        cur = (a[i] > cur + a[i]) ? a[i] : cur + a[i];
        if (cur > best) best = cur;
    }
    printf("Max subarray sum = %d\n", best);
    return 0;
}
