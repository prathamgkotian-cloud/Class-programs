#include <stdio.h>
#define PI 3.14159265

double cylinder_volume(double r, double h) { return PI * r * r * h; }
double cylinder_surface(double r, double h) { return 2.0 * PI * r * (r + h); }

int main(void)
{
    double r, h;
    printf("Enter radius and height: ");
    scanf("%lf %lf", &r, &h);
    printf("Volume: %.2lf\nSurface Area: %.2lf\n", cylinder_volume(r, h), cylinder_surface(r, h));
    return 0;
}
