#include <stdio.h>

double final_price(double price, double discount_pct)
{
    return price - (price * discount_pct / 100.0);
}

int main(void)
{
    double p, d;
    printf("Enter price and discount (%%): ");
    scanf("%lf %lf", &p, &d);
    printf("Final price: %.2lf\n", final_price(p, d));
    return 0;
}
