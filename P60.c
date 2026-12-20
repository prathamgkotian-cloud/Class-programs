#include <stdio.h>

void reverse(int arr[], int start, int end)
{
    while (start < end)
    {
        int t = arr[start];
        arr[start] = arr[end];
        arr[end] = t;
        start++;
        end--;
    }
}

int main(void)
{
    int arr[100], n, k, i;
    printf("Enter n and k: ");
    scanf("%d %d", &n, &k);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    k %= n;
    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
    reverse(arr, 0, n - 1);

    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
