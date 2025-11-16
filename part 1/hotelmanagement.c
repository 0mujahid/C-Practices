#include<stdio.h>
int main(){
    char item[3][10];
    for (int i = 0; i < 3;i++)
    {
        scanf("%s", item[i]);
        printf("%s\n", item[i]);
    }
}