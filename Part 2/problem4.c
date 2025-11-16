#include<stdio.h>
int main(){
    int number;
    printf(" Enter a number ");
    scanf("%d",&number);
    if(number > 0) printf("%d is positive number",number);
    else if(number == 0){
        printf("%d is zero\n",number);
    }else{
        printf("%d is a nagetive number\n", number);
    }
    return 0;
}