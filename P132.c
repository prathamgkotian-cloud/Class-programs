#include <stdio.h>

int main(void)
{
    int a[100], n, target, i, j, found = 0;
    printf("Enter n and target: ");
    scanf("%d %d", &n, &target);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (a[i] + a[j] == target)
            {
                printf("Pair: %d + %d\n", a[i], a[j]);
                found = 1;
            }
    if (!found) printf("No pair found\n");
    return 0;
}
