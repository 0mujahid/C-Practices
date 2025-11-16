#include <stdio.h>


void getCofactor(int matrix[3][3], int temp[2][2], int p, int q, int n)
{
    int i = 0, j = 0;

   
    for (int row = 0; row < n; row++)
    {
        for (int col = 0; col < n; col++)
        {
           
            if (row != p && col != q)
            {
                temp[i][j++] = matrix[row][col];

               
                if (j == n - 1)
                {
                    j = 0;
                    i++;
                }
            }
        }
    }
}


int determinantOfMatrix(int matrix[2][2], int n)
{
    int det = (matrix[0][0] * matrix[1][1]) - (matrix[0][1] * matrix[1][0]);
    return det;
}


int minorOfElement(int matrix[3][3], int p, int q, int n)
{
    int temp[2][2];
    getCofactor(matrix, temp, p, q, n);
    return determinantOfMatrix(temp, n - 1);
}


int cofactorOfElement(int matrix[3][3], int p, int q, int n)
{
    int sign = ((p + q) % 2 == 0) ? 1 : -1;
    return sign * minorOfElement(matrix, p, q, n);
}

int main()
{
    int matrix[3][3] = {
        {1, 2, 3},
        {0, 1, 4},
        {5, 6, 0}};

    int p, q;
    printf("Enter the position (row and column) of the element to find minor and cofactor (0-based index): ");
    scanf("%d %d", &p, &q);

    int minor = minorOfElement(matrix, p, q, 3);
    int cofactor = cofactorOfElement(matrix, p, q, 3);

    printf("Minor of element at (%d, %d): %d\n", p, q, minor);
    printf("Cofactor of element at (%d, %d): %d\n", p, q, cofactor);

    return 0;
}
