#include <stdio.h>

int main(void)
{
    unsigned int num;
    int bit;

    printf("Enter unsigned integer and bit position (0-31): ");
    scanf("%u %d", &num, &bit);

    printf("Set bit:    %u\n", num | (1u << bit));
    printf("Clear bit:  %u\n", num & ~(1u << bit));
    printf("Toggle bit: %u\n", num ^ (1u << bit));
    return 0;
}
