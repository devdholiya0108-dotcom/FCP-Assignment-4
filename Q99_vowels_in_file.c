#include <stdio.h>
int main()
{
    FILE *fp;
    int ch;
    int count = 0;

    fp = fopen("input.txt", "r");
    if(fp == NULL)
    {
        fp = fopen("input.txt.txt", "r");
    }

    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        if(ch == 'a' || ch == 'e' || ch == 'i' ||
           ch == 'o' || ch == 'u' ||
           ch == 'A' || ch == 'E' || ch == 'I' ||
           ch == 'O' || ch == 'U')
        {
            count++;
        }
    }

    fclose(fp);

    printf("Total vowels in file = %d", count);

    return 0;
}
