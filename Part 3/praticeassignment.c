#include<stdio.h>
int x=10;
int y=15;

int main(){
    int sum = x+=y;
    printf("Sum is:%d\n",sum);//-------25
    int sub = x-=y;
    printf("Sub is: %d\n",sub);//------10
    int mul = x*=y;
    printf("Mul is:%d\n",mul);//-------150
    int dev = x/=y;
    printf("Dev is:%d\n",dev);//-------10
    return 0;

}