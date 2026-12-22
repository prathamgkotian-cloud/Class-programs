#include <stdio.h>

int main(void)
{
    int a[50], b[50], c[100], n, m, i = 0, j = 0, k = 0;
    printf("Enter sizes n and m: ");
    scanf("%d %d", &n, &m);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    for (j = 0; j < m; j++) scanf("%d", &b[j]);

    i = j = 0;
    while (i < n && j < m)
        c[k++] = (a[i] <= b[j]) ? a[i++] : b[j++];
    while (i < n) c[k++] = a[i++];
    while (j < m) c[k++] = b[j++];

    for (i = 0; i < k; i++) printf("%d ", c[i]);
    printf("\n");
    return 0;
}
