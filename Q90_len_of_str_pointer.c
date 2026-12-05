#include <stdio.h>
int main()
{
    char str[200];
    char *p;
    int total = 0, withoutSpace = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while(*p != '\0' && *p != '\n')
    {
        total++;

        if(*p != ' ')
        {
            withoutSpace++;
        }

        p++;
    }

    printf("Length including spaces = %d\n", total);
    printf("Length excluding spaces = %d\n", withoutSpace);

    return 0;
}
