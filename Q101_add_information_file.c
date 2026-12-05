#include <stdio.h>
int main()
{
    FILE *fp;
    char data[200];

    fp = fopen("SVNITSTUDENT.DAT", "a");

    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    printf("Enter information to append:\n");
    scanf(" %199[^\n]", data);

    fprintf(fp, "%s\n", data);

    fclose(fp);

    printf("Information appended successfully.");

    return 0;
}
