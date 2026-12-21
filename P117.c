#include <stdio.h>

void replace_char(char *s, char old_c, char new_c)
{
    while (*s)
    {
        if (*s == old_c) *s = new_c;
        s++;
    }
}

int main(void)
{
    char str[100], old_c, new_c;
    printf("Enter a word: ");
    scanf("%99s", str);
    printf("Replace char and new char: ");
    scanf(" %c %c", &old_c, &new_c);
    replace_char(str, old_c, new_c);
    printf("Result: %s\n", str);
    return 0;
}
