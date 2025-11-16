#include<stdio.h>
int main(){
    int A[2][3], rsum[2], csum[3];
    for (int i = 0; i < 2;i++)
    {
        for (int j = 0; j < 3;j++)
        {
            printf("A[%d][%d]=", i, j);
            scanf("%d", A[i][j]);
        }
    }
    
}