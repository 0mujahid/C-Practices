#include<stdio.h>
int main(){
    int n;
    printf("Enter a integer : ");
/*
logical oparator ;
&&  == dui pshe condition true hote hobe
or ==  ||  ekta true holei condition kaj korbe
!= n != m
^ = n^m 
<
!= 
>= 
<= 

\*/

    scanf("%d", &n);
    // if(n==m){
    //     printf("%d is equal to  %d\n", n,m);
    // }else if(n<m){
    //     printf("n smaller than m\n");
    
    // }else{
    //     printf("n is greater than m\n");
    

    // iterative condition :  (condition)? true --> print1 : false ---> print2

    // (n == m && n*m <100)? printf("n equal to m\n"): printf("n is not equal to m\n");

    switch (n)
    {
    case 1:
        printf("Saterday\n");
        break;
    case 2:
        printf("Sunday\n");
        break;
    case 3:
        printf("Munday\n");
        break;
    case 4: 
        printf("Thuesday\n");
        break;
    case 5: 
        printf("Wednessday\n");
        break;
    case 6:
        printf("Thrusday\n");
        break;

    case 7:
         printf("friday\n");
         break;
    default:
        printf("wrong input\n");
        break;
    }
    
    return 0;
}