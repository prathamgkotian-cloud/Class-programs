#include <stdio.h>

void reverse_array(int arr[], int n)
{
    int i = 0, j = n - 1, temp;
    while (i < j)
    {
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
}

int main(void)
{
    int arr[50], n, i;
    printf("Enter count: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    reverse_array(arr, n);
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
