#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char s1[200], s2[200];
    int count[256] = {0}, i;

    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);

    for (i = 0; s1[i]; i++)
        if (!isspace((unsigned char)s1[i]))
            count[(unsigned char)tolower((unsigned char)s1[i])]++;

    for (i = 0; s2[i]; i++)
        if (!isspace((unsigned char)s2[i]))
            count[(unsigned char)tolower((unsigned char)s2[i])]--;

    for (i = 0; i < 256; i++)
    {
        if (count[i] != 0)
        {
            printf("Not anagrams\n");
            return 0;
        }
    }

    printf("Anagrams\n");
    return 0;
}
