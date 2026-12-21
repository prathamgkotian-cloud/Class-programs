#include <stdio.h>

int clamp(int val, int min_v, int max_v)
{
    if (val < min_v) return min_v;
    if (val > max_v) return max_v;
    return val;
}

int main(void)
{
    int v, lo, hi;
    printf("Enter value, min, max: ");
    scanf("%d %d %d", &v, &lo, &hi);
    printf("Clamped value: %d\n", clamp(v, lo, hi));
    return 0;
}
