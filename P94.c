#include <stdio.h>
#include <ctype.h>

void to_title_case(char *s)
{
    int new_word = 1;
    while (*s)
    {
        if (isspace((unsigned char)*s))
            new_word = 1;
        else
        {
            *s = (char)(new_word ? toupper((unsigned char)*s) : tolower((unsigned char)*s));
            new_word = 0;
        }
        s++;
    }
}

int main(void)
{
    char text[200];
    printf("Enter a sentence: ");
    fgets(text, sizeof(text), stdin);
    to_title_case(text);
    printf("Title case: %s", text);
    return 0;
}
