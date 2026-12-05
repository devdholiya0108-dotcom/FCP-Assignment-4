#include <stdio.h>
#include <string.h>
int main()
{
    char str[100], rev[100];
    char *p, *q;
    int len, i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;
    q = rev;

    len = strlen(str);

    for(i = 0; i < len; i++)
    {
        *(q + i) = *(p + len - 1 - i);
    }

    *(q + len) = '\0';

    printf("Original string = %s\n", str);
    printf("Reversed string = %s", rev);

    return 0;
}
