#include <stdio.h>

int main()
{
    int i;
    float f;

    printf("Enter an integer: ");
    scanf("%d", &i);

    printf("Enter a float: ");
    scanf("%f", &f);

    printf("Integer to float = %.2f\n", (float)i);
    printf("Float to integer = %d\n", (int)f);

    return 0;
}
