#include<stdio.h>
void pass(int X[10][10],int Y[10][10],int a,int b )
{
    int C[10][10];
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b;j++)
        {
            C[i][j] = X[i][j] + Y[i][j];
        }
    }
    printf("\nA + B = ");
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            printf("%d ", C[i][j]);
        }
        printf("\n");
        printf("\t");
    }
    
}
int main()
{
    int NumberOfRows, NumberOfCols;
    printf("Enter rows and colums:\n");
    scanf("%d%d", &NumberOfRows, &NumberOfCols);
    int A[10][10], B[10][10];
    
    for (int i = 0; i < NumberOfRows; i++)
    {
        for (int j = 0; j < NumberOfCols; j++)
        {
            printf("A[%d][%d]=", i, j);
            scanf("%d", &A[i][j]);
        }
        printf("\n");
        }
    
    for (int i = 0; i < NumberOfRows; i++)
    {
        for (int j = 0; j < NumberOfCols; j++)
        {
            printf("B[%d][%d]=", i, j);
            scanf("%d", &B[i][j]);
        }
        printf("\n");
        }
    printf("A = ");
    for (int i = 0; i < NumberOfRows; i++)

    {
        printf("\t");
        for (int j = 0; j < NumberOfCols; j++)
        {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }
    printf("\nB = ");
    for (int i = 0; i < NumberOfRows; i++)
    {
        printf("\t");
        for (int j = 0; j < NumberOfCols; j++)
        {
            printf("%d ", B[i][j]);
        }
        printf("\n");
    }
    pass(A, B, NumberOfRows, NumberOfCols);
    return 0;
}