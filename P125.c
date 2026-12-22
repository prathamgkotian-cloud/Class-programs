#include <stdio.h>

int main(void)
{
    int a[10][10], n, i, j, sym = 1;
    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (a[i][j] != a[j][i]) sym = 0;

    printf("%s\n", sym ? "Symmetric" : "Not symmetric");
    return 0;
}
