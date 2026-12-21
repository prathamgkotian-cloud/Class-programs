#include <stdio.h>
#include <string.h>

int is_str_palindrome(const char *s)
{
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j)
    {
        if (s[i] != s[j]) return 0;
        i++;
        j--;
    }
    return 1;
}

int main(void)
{
    char str[100];
    printf("Enter a word: ");
    scanf("%99s", str);
    printf("%s is %sa palindrome.\n", str, is_str_palindrome(str) ? "" : "not ");
    return 0;
}
