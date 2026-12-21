#include <stdio.h>

double km_to_miles(double km)
{
    return km * 0.621371;
}

int main(void)
{
    double km;
    printf("Enter distance in km: ");
    scanf("%lf", &km);
    printf("Miles: %.3lf\n", km_to_miles(km));
    return 0;
}
