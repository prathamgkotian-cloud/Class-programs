#include <stdio.h>

int main(void)
{
    FILE *fp;
    char filename[50];
    long size;

    printf("Enter file name: ");
    scanf("%49s", filename);

    fp = fopen(filename, "rb");
    if (fp == NULL)
    {
        printf("File cannot be opened\n");
        return 1;
    }

    fseek(fp, 0, SEEK_END);
    size = ftell(fp);
    fclose(fp);

    printf("File size: %ld bytes\n", size);
    return 0;
}
