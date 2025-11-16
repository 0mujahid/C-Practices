/*
 int array[size] ={    };
 two dimentional array

 datatype name[row_size][colum_size]= { }



*/
#include<stdio.h>

int main(){
    // int array[2][3] = {{3, 4, 5}, {6, 7, 8}};

    int r,c;
    printf("Enter two integer : ");
    scanf("%d%d", &r, &c);
    

    int ar[r][c];
    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            scanf("%d", &ar[i][j]);
        }
    }
    printf("\n");
    printf("Two dimentional array : \n");
    for (int i = 0; i < r; i++)

    {
        for (int j = 0; j < c; j++){
            printf("%d ", ar[i][j]);
        }
        printf("\n");
    }

        return 0;
}