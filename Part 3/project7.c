#include<stdio.h>
int main(){
    int a,b,tamp;
    a=20;
    b=40;
    tamp=a;
    a=b;
    b=tamp;
    printf("a=%d\n",a);
    printf("b=%d\n",b);
    return 0;
}