#include <stdio.h>

int main()
{
    char c;
    printf("Enter an uppercase letter: ");
    scanf(" %c", &c);

    printf("Lowercase: %c\n", c + 32);
    return 0;
}
