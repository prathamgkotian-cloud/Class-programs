#include <stdio.h>

int main(void)
{
    char str[300];
    int freq[256] = {0}, i;

    printf("Enter text: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] != '\n')
            freq[(unsigned char)str[i]]++;
    }

    for (i = 0; i < 256; i++)
    {
        if (freq[i] > 0)
            printf("'%c' : %d\n", i, freq[i]);
    }
    return 0;
}
