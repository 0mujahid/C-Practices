#include<stdio.h>
void pass(int M[3][3]){
    int sum = 0;
    int sum1 = 0;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3;j++)
        {
            if(i==j)
            {
                sum += M[i][j];
            }
        }
        

    }
    printf("Main Diogonal sum Is :%d\n", sum);
    
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (i+j == 2)
            {
                sum1 += M[i][j];
            }
        }
    }
    printf("Secondary Diogonal sum Is :%d\n", sum1);
}
int main()
{
    int Matrix[3][3];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("Matrix[%d][%d] =", i, j);
            scanf("%d", &Matrix[i][j]);
        }
   }
   printf("Matrix= ");
   for (int i = 0; i < 3; i++)
   {
      
       for (int j = 0; j < 3; j++)
       {
           
           printf("%d ", Matrix[i][j]);
       }
       printf("\n");
        printf("\t");
   }
   pass(Matrix);

   return 0;
}     