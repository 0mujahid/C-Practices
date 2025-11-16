#include <stdio.h>

#define N 3 // Define the size of the square matrix

void getCofactor(int mat[N][N], int temp[N][N], int p, int q, int n)
{
    int i = 0, j = 0;

    for (int row = 0; row < n; row++)
    {
        for (int col = 0; col < n; col++)
        {
            if (row != p && col != q)
            {
                temp[i][j++] = mat[row][col];
                if (j == n - 1)
                {
                    j = 0;
                    i++;
                }
            }
        }
    }
}

int determinant(int mat[N][N], int n)
{
    int D = 0; // Initialize result

    if (n == 1)
        return mat[0][0];

    int temp[N][N]; // To store cofactors

    int sign = 1; // To store sign multiplier

    for (int f = 0; f < n; f++)
    {
        getCofactor(mat, temp, 0, f, n);
        D += sign * mat[0][f] * determinant(temp, n - 1);

        sign = -sign;
    }

    return D;
}

void cofactor(int mat[N][N], int n, int cofac[N][N])
{
    int temp[N][N]; // To store cofactors

    int sign = 1;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            getCofactor(mat, temp, i, j, n);
            sign = ((i + j) % 2 == 0) ? 1 : -1;
            cofac[j][i] = sign * determinant(temp, n - 1);
        }
    }
}

void displayMatrix(int mat[N][N], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int mat[N][N] = {{1, 2, 3},
                     {4, 5, 6},
                     {7, 8, 9}};

    printf("Original matrix:\n");
    displayMatrix(mat, N);

    int cofac[N][N]; // To store cofactors

    cofactor(mat, N, cofac);

    printf("\nCofactor matrix:\n");
    displayMatrix(cofac, N);

    return 0;
}