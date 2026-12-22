
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char s[300], target;
    int i = 0, count = 0;
    printf("Enter target letter: ");
    scanf(" %c", &target);
    getchar();
    printf("Enter sentence: ");
    fgets(s, sizeof(s), stdin);

    while (s[i])
    {
        if ((i == 0 || isspace((unsigned char)s[i - 1])) &&
            tolower((unsigned char)s[i]) == tolower((unsigned char)target))
            count++;
        i++;
    }
    printf("Count = %d\n", count);
    return 0;
}
