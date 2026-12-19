
#include <stdio.h>

void swap_val(int x, int y)
{
    int temp;

    temp = x;
    x = y;
    y = temp;

    printf("\nBed numbers after swapping (Call by Value):\n");
    printf("Bed 1 = %d\tBed 2 = %d\n", x, y);
}

void swap_ref(int *x, int *y)
{
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int x, y;

    printf("Enter the bed numbers of two patients:\n");
    scanf("%d%d", &x, &y);

    printf("\nOriginal patient bed assignments:\n");
    printf("Bed 1 = %d\tBed 2 = %d\n", x, y);

    swap_val(x, y);

    printf("\nAfter Call by Value:\n");
    printf("Bed 1 = %d\tBed 2 = %d\n", x, y);

    swap_ref(&x, &y);

    printf("\nAfter Call by Reference:\n");
    printf("Bed 1 = %d\tBed 2 = %d\n", x, y);

    return 0;
}
