#include <stdio.h>
#include <limits.h>

int second_largest(const int arr[], int n)
{
    int first = INT_MIN, second = INT_MIN, i;
    for (i = 0; i < n; i++)
    {
        if (arr[i] > first)
        {
            second = first;
            first = arr[i];
        }
        else if (arr[i] > second && arr[i] != first)
        {
            second = arr[i];
        }
    }
    return second;
}

int main(void)
{
    int arr[100], n, i;
    printf("Enter number of elements (>=2): ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Second largest = %d\n", second_largest(arr, n));
    return 0;
}
