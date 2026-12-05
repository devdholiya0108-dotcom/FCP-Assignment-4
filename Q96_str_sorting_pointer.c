#include <stdio.h>
#include <string.h>

int main()
{
    char str[20][100];
    char *p[20], *temp;
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter string %d: ", i + 1);
        scanf("%99s", str[i]);
        p[i] = str[i];
    }

    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(strcmp(p[i], p[j]) > 0)
            {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("\nStrings in ascending order:");

    for(i = 0; i < n; i++)
    {
        printf("%s\n", p[i]);
    }

    return 0;
}
