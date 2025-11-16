#include<stdio.h>
int main(){
    int i, j, k;
    for (i = 1; i <= 5;i++){       //rows
        for (j = i; j < 5;j++){    // space
            printf(" ");
            }
            for (k = 1; k <= i;k++){  // columns
            printf("*");
            }
            printf("\n");
    }
    return 0;
}