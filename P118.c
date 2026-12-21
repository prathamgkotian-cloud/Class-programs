#include <stdio.h>
#include <ctype.h>

void to_lower_str(char *s)
{
    while (*s)
    {
        *s = (char)tolower((unsigned char)*s);
        s++;
    }
}

int main(void)
{
    char str[100];
    printf("Enter a word: ");
    scanf("%99s", str);
    to_lower_str(str);
    printf("Lowercase: %s\n", str);
    return 0;
}
