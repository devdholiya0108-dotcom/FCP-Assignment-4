#include <stdio.h>
int main()
{
    int num, square, cube;
    int *p;

    printf("Enter a number: ");
    scanf("%d", &num);

    p = &num;

    square = (*p) * (*p);
    cube = (*p) * (*p) * (*p);

    printf("Square = %d\n", square);
    printf("Cube = %d\n", cube);

    return 0;
}
