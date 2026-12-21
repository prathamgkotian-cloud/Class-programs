#include <stdio.h>

double array_average(const int arr[], int n)
{
    int i;
    long sum = 0;
    for (i = 0; i < n; i++)
        sum += arr[i];
    return (double)sum / n;
}

int main(void)
{
    int arr[50], n, i;
    printf("Enter count: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Average: %.2lf\n", array_average(arr, n));
    return 0;
}
