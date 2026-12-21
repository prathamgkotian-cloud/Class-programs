#include <stdio.h>
#define PI 3.14159265

double sphere_volume(double r)
{
    return (4.0 / 3.0) * PI * r * r * r;
}

int main(void)
{
    double r;
    printf("Enter sphere radius: ");
    scanf("%lf", &r);
    printf("Volume: %.2lf\n", sphere_volume(r));
    return 0;
}
