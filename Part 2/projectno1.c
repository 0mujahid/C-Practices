#include <stdio.h>
int main()
{
    int n, m,p;
    printf("Enter three integer: ");
    scanf("%d%d%d", &n, &m, &p);
    printf("Enter your value: \n");
    int array[n][m][p];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++){
            for (int k = 0; k < p;k++){
        
        
            scanf("%d", &array[i][j][k]);
       
           }
        }
    }
    int sum = 0;
    printf("Two dimentional array : \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++){
           for (int k = 0; k < p;k++)
           {
            sum += array[i][j][k];
           }
        }
    }
    printf("%d\n", sum);
    return 0;
}