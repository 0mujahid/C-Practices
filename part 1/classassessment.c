#include<stdio.h>
int main(){
    printf("select 1 for pizza\n");
    printf("select 2 for Burger\n");
    printf("select 3 for cold drinks\n");
    int a;
    printf("Enter a number:");

    scanf("%d", &a);
    int n;
    printf("how many items:");
    scanf("%d", &n);
    if(a==1){
        int total = 250 * n;
        printf("Total price:%d\n", total);
    }
    else if(a==2){
        int total_2 = 220 * n;
        printf("Total price:%d\n", total_2);
    }
    else if("a==3"){
        int total_3 = 30 * n;
        printf("Total price:%d\n", total_3);

    }
    else{
        printf("plase enter 1 to 3\n");
    }

    return 0;
}