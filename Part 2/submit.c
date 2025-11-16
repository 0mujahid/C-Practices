#include <stdio.h>
#include <string.h>
int main()
{

    char array[4][10] = {"ICU", "ICU2", "ICU3", "ICU4"};

    for (int i = 0; i < 4; i++)
    {

        printf("%s ", array[i]);
    }

    printf("\nEnter Your ICU:");
    char array1[5];
    scanf("%s", array1);
    for (int i = 0; i < 4; i++)
    {

        if (strcmp(array1, array[i]) == 0)
        {
            printf("index number:%d\n", i);
        }
    }

    return 0;
}