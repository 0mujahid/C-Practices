#include <stdio.h>
int main()
{
    int A[2][3], rsum[2], csum[3];
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("A[%d][%d]=", i, j);
            scanf("%d", &A[i][j]);
        }
    }
    for (int i = 0; i < 2;i++)
    {
        rsum[i] = 0;
    }
    for (int j = 0; j < 3; j++)
    {
        csum[j] = 0;
    }
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            rsum[i] = rsum[i] + A[i][j];
            csum[j] = csum[j] + A[i][j];
        }
    }
    printf("sum of row elements:\n");
    for (int i = 0; i < 2;i++)
    {
        printf("Row%d sum %d\n",i+1, rsum[i]);
    }
    printf("sum of colums elements:\n");
    for (int j = 0; j <3 ; j++)
    {
        printf("Colums%d sum %d\n",j+1, csum[j]);
    }
    return 0;
}