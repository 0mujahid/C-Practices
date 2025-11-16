#include<stdio.h>
int main(){
    //for loops
    int i,j;

    for (i = 2; i <= 5; i++){
        if (i==3)
        printf("outer:%d\n",i);
        for(j = 1;j <= 10;++j){
            printf("Inner:%d\n",j);

        }
    }
    return 0;
}