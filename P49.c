#include <stdio.h>

int main(void)
{
    int units;
    float bill;

    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units <= 100)
        bill = units * 1.50f;
    else if (units <= 200)
        bill = 100 * 1.50f + (units - 100) * 2.50f;
    else if (units <= 300)
        bill = 100 * 1.50f + 100 * 2.50f + (units - 200) * 4.00f;
    else
        bill = 100 * 1.50f + 100 * 2.50f + 100 * 4.00f + (units - 300) * 5.00f;

    printf("Total Electricity Bill: %.2f\n", bill);
    return 0;
}
