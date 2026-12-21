#include <stdio.h>

void convert_days(int days, int *y, int *w, int *d)
{
    *y = days / 365;
    *w = (days % 365) / 7;
    *d = (days % 365) % 7;
}

int main(void)
{
    int days, y, w, d;
    printf("Enter total days: ");
    scanf("%d", &days);
    convert_days(days, &y, &w, &d);
    printf("%d years, %d weeks, %d days\n", y, w, d);
    return 0;
}
