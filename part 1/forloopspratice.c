#include<stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;++i){
        if (i==3)
     printf("outer:%d\n",i);
    
    for (j=2;j<=6;++j){
        if(j==5)
        printf("Inner:%d\n",j);
    }

    }
return 0;

}