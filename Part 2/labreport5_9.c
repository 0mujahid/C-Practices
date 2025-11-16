#include <stdio.h>

int main()
{
    int numbers[6];
    int positiveCount = 0;

    printf("Enter 6 numbers (positive or negative):\n");
    for (int i = 0; i < 6; i++)
    {
        scanf("%d", &numbers[i]);
        if (numbers[i] > 0)
        {
            positiveCount++;
        }
    }

    printf("Total number of positive numbers: %d\n", positiveCount);

    return 0;
}
