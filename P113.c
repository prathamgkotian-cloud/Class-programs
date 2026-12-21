#include <stdio.h>

int count_occurrences(const int arr[], int n, int key)
{
    int i, count = 0;
    for (i = 0; i < n; i++)
        if (arr[i] == key) count++;
    return count;
}

int main(void)
{
    int arr[50], n, i, key;
    printf("Enter count: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter target value: ");
    scanf("%d", &key);
    printf("Occurrences: %d\n", count_occurrences(arr, n, key));
    return 0;
}
