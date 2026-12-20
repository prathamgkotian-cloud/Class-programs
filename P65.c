#include <stdio.h>

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void)
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *p = arr, sum = 0, i;

    for (i = 0; i < 5; i++)
        sum += *(p + i);

    swap(&arr[0], &arr[4]);
    printf("Sum = %d, First = %d, Last = %d\n", sum, arr[0], arr[4]);
    return 0;
}
