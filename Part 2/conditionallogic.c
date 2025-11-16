#include<stdio.h>
int main(){
    int n;
    printf("Enter a Integer: ");
    scanf("%d", &n);
    if(n>0){
        printf("The number is possitive\n");

    }else if(n<0){
        printf("The number is negative\n");

    }else{
        printf("The number is Zero");
    }
    return 0;
}