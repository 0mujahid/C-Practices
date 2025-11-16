#include <stdio.h>
int main()
{
    int value, i, pos = -1;
    printf("Enter your scarch value: ");
    scanf("%d", &value);
    int num[] = {12,23,45,65,76,4,5,31};
    for (i = 0; i < 9; i++)
    {
        if (value == num[i])
        {
            pos = i+1;
            break;
        }
    }
    if (pos == -1)
    {
        printf("Not Found\n");
    }
    else
    {

        printf("The number position %d\n ", pos);
    }
    return 0;
}