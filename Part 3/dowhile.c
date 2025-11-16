/*
intialazation 
do{
code

increment/decrement
}while(condition)

initialaization
while(condition){
    code

    increment/decrement
}

for(initialaization; condition; increment/decrement){
    code;
}

*/
#include<stdio.h>
int main(){
    int n;
    printf("Enter a integer: ");
    scanf("%d", &n);

    int i=1;
    do
    {
       if(i%2==1) printf("i ----> %d ", i);
        i++; 
    } while (i<=n);
    
    return 0;
}