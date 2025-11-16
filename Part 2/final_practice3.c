#include <stdio.h>
void partan()
{
    int array[] = {1, 2, 3, 4};
    char str[] = "ABC";
    int i, j, k, l;
    for (i = 0; i <= 4; i++)
    { // rows
        for (j = i; j < 4; j++)
        { // space
            printf(" ");
        }
        for (k = 0; k < i; k++)
        { // columns
            printf("%d", array[k]);
        }
        for(l = 0; l < i - 1; l++)
        {
            printf("%c", str[l]);
        }
        printf("\n");
    }
}
int main()
{
    partan();
    return 0;
}