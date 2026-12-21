#include <stdio.h>

char get_grade(float pct)
{
    if (pct >= 90) return 'A';
    if (pct >= 80) return 'B';
    if (pct >= 70) return 'C';
    if (pct >= 60) return 'D';
    if (pct >= 40) return 'E';
    return 'F';
}

int main(void)
{
    float pct;
    printf("Enter percentage: ");
    scanf("%f", &pct);
    printf("Grade: %c\n", get_grade(pct));
    return 0;
}
