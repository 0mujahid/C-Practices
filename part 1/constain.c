#include<stdio.h>
/* 2 tlypes of varible
 1. local variable 
 2. global variable  
 */
// global area;
int a = 10;
int b = 40;


int main(){
    // local area
    const int variable =  10;
    printf("%d\n", variable);
    int sum = a +b;
     printf("Total Sum: %d\n", sum);
    return 0;
}