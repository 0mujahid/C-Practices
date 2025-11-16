#include<stdio.h>
int main(){
    printf("Enter two value ");
     int M,N,dividend;
     int divisor;
    scanf("%d%d",&M,&N);

    dividend=M / N;
    divisor= M%N;
    printf("Dividend is:%d\n",dividend);
    printf("Divisor is:%d\n",divisor);
    return 0;

}