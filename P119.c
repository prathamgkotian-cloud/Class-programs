#include <stdio.h>
#include <ctype.h>

int count_str_digits(const char *s)
{
    int count = 0;
    while (*s)
    {
        if (isdigit((unsigned char)*s)) count++;
        s++;
    }
    return count;
}

int main(void)
{
    char str[100];
    printf("Enter text: ");
    scanf("%99s", str);
    printf("Digits found: %d\n", count_str_digits(str));
    return 0;
}
