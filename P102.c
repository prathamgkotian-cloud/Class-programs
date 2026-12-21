#include <stdio.h>

void convert_time(int total_sec, int *h, int *m, int *s)
{
    *h = total_sec / 3600;
    *m = (total_sec % 3600) / 60;
    *s = total_sec % 60;
}

int main(void)
{
    int sec, h, m, s;
    printf("Enter total seconds: ");
    scanf("%d", &sec);
    convert_time(sec, &h, &m, &s);
    printf("%02d:%02d:%02d\n", h, m, s);
    return 0;
}
