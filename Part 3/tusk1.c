#include<stdio.h>
int main(){
    int a, b, c;
    printf("Enter three integer: ");
    scanf("%d%d%d", &a, &b, &c);
    printf("Enter your value: \n");
    // arry use kore maltipule data store korar jonno

    int array[a][b][c];
    for (int i = 0; i < a;i++){
        for (int j = 0; j < b;j++){
            for (int k = 0; k < c;k++){
                scanf("%d", &array[i][j][k]);
            }
        }
    }
    int sum = 0;
    printf("Two dimentional array : \n");
    for (int i = 0; i < a;i++){
        for (int j = 0; j < b;j++){
            for (int k = 0; k < c;k++){
                printf("%d", array[i][j][k]);
                sum += array[i][j][k];
            }  
        }
        printf(" \n");
       
    }
    
   printf("sum is: %d\n", sum);
    return 0;
}