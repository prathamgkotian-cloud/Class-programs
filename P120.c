#include <stdio.h>
#include <ctype.h>

int is_vowel(char ch)
{
    char c = (char)tolower((unsigned char)ch);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main(void)
{
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    printf("'%c' is %sa vowel.\n", ch, is_vowel(ch) ? "" : "not ");
    return 0;
}
