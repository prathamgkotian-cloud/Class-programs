#include <stdio.h>
#include <ctype.h>

int count_words(const char *s)
{
    int count = 0, in_word = 0;
    while (*s)
    {
        if (isspace((unsigned char)*s))
            in_word = 0;
        else if (!in_word)
        {
            in_word = 1;
            count++;
        }
        s++;
    }
    return count;
}

int main(void)
{
    char line[300];
    printf("Enter a sentence: ");
    fgets(line, sizeof(line), stdin);
    printf("Word count: %d\n", count_words(line));
    return 0;
}
