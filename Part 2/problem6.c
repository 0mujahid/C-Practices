#include<stdio.h>
int main(){
    int m;
    printf("Enter a number ");
    scanf("%d",&m);
    for(int i = 1;i <= 10; i++){
        printf("%d * %d =%d \n",m,i,m*i);

    }
    return 0;
}