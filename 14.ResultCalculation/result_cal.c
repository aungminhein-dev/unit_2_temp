#include <stdio.h>

int main()
{
    float written, sports, activities, total;

    printf("Enter written, sports and activities marks: ");
    scanf("%f %f %f", &written, &sports, &activities);

    total = (written * 0.50) + (sports * 0.20) + (activities * 0.30);

    printf("Final Result = %.2f\n", total);

    return 0;
}
