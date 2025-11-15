#include <stdio.h>

int main()
{
    int num, d1, d2, d3;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    d1 = (num / 100) + 1;
    d2 = ((num / 10) % 10) + 1;
    d3 = (num % 10) + 1;

    int newNum = d1 * 100 + d2 * 10 + d3;

    printf("New number = %d\n", newNum);
    return 0;
}
