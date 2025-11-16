#include<stdio.h>
int main(){
    char d;
    printf("Enter a character: ");
    scanf("%c",&d);
    if((d>='a' && d<='z') || (d>='A' && d<='Z')) 
    {
        printf("%c is Alphabet\n",d);
    }    
    else{
        printf("%c is not Alphabet\n",d);

    }
    return 0;
}