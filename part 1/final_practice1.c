#include<stdio.h>

void str1()
{
    int array[] = {1,2,3,4};
    int lenth = 4;
    for (int i = lenth; i > 0; i--)
    {
        for (int k = lenth - i; k > 0; k--)
        {
            printf(" ");
        }
        for (int j = 0; j < i; j++)
        {
            printf("%d", array[j]);
        }

        printf("\n");
    }
}
int main()
{
    str1();
}