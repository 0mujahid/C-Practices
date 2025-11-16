#include<stdio.h>
int main(){
    int n=6, i;

    for (i = 0; i< 6;i++){
        for (int j = n - i - 1; j > 0;j--){
            printf(" ");
        
        }
        for (int k = 0; k <= i;k++){
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}