#include<stdio.h>
int main(){
    for (int i = 1; i < 10;i++){
        if(i==4||i==7){
            continue;
        }
        printf("%d\n", i);
    }
    printf("\n");
    for (int i = 1; i < 100000;i++){
        if(i==10){
            break;
        }
        printf("%d\n", i);

    }
    return 0;
}