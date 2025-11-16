#include<stdio.h>
int main(){
    int n;
    printf("enter your age: ");
    scanf("%d",&n);
    
    //if(n>=18){
    //     printf("You are selacted:%d\n",n);
    // }
    // else if(n<18)
    // {
    //     printf("You are not selacted:%d",n);

    // }
    (n>17)? printf("You are  allow!"):printf("You are not allow!");
    return 0;
}