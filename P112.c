#include <stdio.h>

int is_sorted(const int arr[], int n)
{
    int i;
    for (i = 0; i < n - 1; i++)
        if (arr[i] > arr[i + 1]) return 0;
    return 1;
}

int main(void)
{
    int arr[50], n, i;
    printf("Enter count: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Array is %ssorted.\n", is_sorted(arr, n) ? "" : "not ");
    return 0;
}
