#include<stdio.h>
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    if(a>b)
    { 

        printf("%d is greater than %d\n",a,b);
        
    }
        else if (a<b){  printf("%d is smaller than %d\n",a,b);}

        else

        {
            printf("%d is equal %d",a,b);
        }
        

    
return 0;


}