#include <stdio.h>

int my_strlen(const char *s)
{
    int len = 0;
    while (s[len] != '\0')
        len++;
    return len;
}

int main(void)
{
    char str[100];
    printf("Enter a word: ");
    scanf("%99s", str);
    printf("Length: %d\n", my_strlen(str));
    return 0;
}
