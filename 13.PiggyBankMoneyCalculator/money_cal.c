#include <stdio.h>

int main()
{
    int c10, c5, c2, c1;
    int total;

    printf("Enter number of Rs.10, Rs.5, Rs.2 and Rs.1 coins: ");
    scanf("%d %d %d %d", &c10, &c5, &c2, &c1);

    total = (c10 * 10) + (c5 * 5) + (c2 * 2) + (c1 * 1);

    printf("Total amount = Rs.%d\n", total);
    return 0;
}
