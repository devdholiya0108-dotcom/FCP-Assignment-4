#include <stdio.h>
#define BIGGEST(a,b) ((a) > (b) ? (a) : (b))

int main()
{
    int a, b, max;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    max = BIGGEST(a, b);

    printf("Biggest number = %d", max);

    return 0;
}
