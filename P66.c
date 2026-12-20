#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, extra, i;
    printf("Initial size: ");
    scanf("%d", &n);

    int *arr = malloc((size_t)n * sizeof(int));
    if (!arr) return 1;

    for (i = 0; i < n; i++)
        arr[i] = (i + 1) * 10;

    printf("Add how many elements: ");
    scanf("%d", &extra);

    int *resized = realloc(arr, (size_t)(n + extra) * sizeof(int));
    if (!resized)
    {
        free(arr);
        return 1;
    }
    arr = resized;

    for (i = n; i < n + extra; i++)
        arr[i] = (i + 1) * 10;

    for (i = 0; i < n + extra; i++)
        printf("%d ", arr[i]);
    printf("\n");

    free(arr);
    return 0;
}
