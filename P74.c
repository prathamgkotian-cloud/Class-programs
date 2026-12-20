#include <stdio.h>

int main(void)
{
    int m[3][3], i, j, target = 0, sum, is_magic = 1;

    printf("Enter 9 elements of 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &m[i][j]);

    for (j = 0; j < 3; j++)
        target += m[0][j];

    for (i = 1; i < 3; i++)
    {
        sum = 0;
        for (j = 0; j < 3; j++)
            sum += m[i][j];
        if (sum != target) is_magic = 0;
    }

    for (j = 0; j < 3; j++)
    {
        sum = 0;
        for (i = 0; i < 3; i++)
            sum += m[i][j];
        if (sum != target) is_magic = 0;
    }

    if (m[0][0] + m[1][1] + m[2][2] != target) is_magic = 0;
    if (m[0][2] + m[1][1] + m[2][0] != target) is_magic = 0;

    if (is_magic)
        printf("It is a magic square (sum = %d).\n", target);
    else
        printf("Not a magic square.\n");

    return 0;
}
