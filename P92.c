#include <stdio.h>
#include <ctype.h>
#include <string.h>

void trim_spaces(char *s)
{
    size_t start = 0, len = strlen(s);
    while (start < len && isspace((unsigned char)s[start]))
        start++;
    while (len > start && isspace((unsigned char)s[len - 1]))
        len--;
    memmove(s, s + start, len - start);
    s[len - start] = '\0';
}

int main(void)
{
    char text[200];
    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);
    trim_spaces(text);
    printf("Trimmed: '%s'\n", text);
    return 0;
}
