#include <stdio.h>
enum color
{
    RED = 1,
    GREEN,
    BLUE,
    BLACK,
    WHITE
};

int main()
{
    enum color c;

    printf("Choose a colour:\n");
    printf("1. RED\n");
    printf("2. GREEN\n");
    printf("3. BLUE\n");
    printf("4. BLACK\n");
    printf("5. WHITE\n");

    printf("Enter your choice: ");
    scanf("%d", (int *)&c);

    switch(c)
    {
        case RED:
            printf("Hexadecimal code = #FF0000");
            break;

        case GREEN:
            printf("Hexadecimal code = #00FF00");
            break;

        case BLUE:
            printf("Hexadecimal code = #0000FF");
            break;

        case BLACK:
            printf("Hexadecimal code = #000000");
            break;

        case WHITE:
            printf("Hexadecimal code = #FFFFFF");
            break;

        default:
            printf("Invalid choice.");
    }

    return 0;
}
