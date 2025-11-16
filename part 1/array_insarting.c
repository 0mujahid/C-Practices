#include<stdio.h>
int main(){

    int x, i,pos,value;
    printf("Enter array size:");
    scanf("%d", &x);
    int array[x];
    printf("Enter Array Elements:");
    for (i = 0; i < x; i++)
    {
        scanf("%d", &array[i]);
    }
    printf("Enter insarting position:");
    scanf("%d", &pos);
    printf("Enter insarting value:");
    scanf("%d", &value);
    for (i = x; i >= pos;i--){
        array[i] = array[i - 1];
        array[i - 1] = value;
    }
   
    printf("Array Elements:");
    for (i = 0; i < x;i++){
        printf("%d ", array[i]);
    }
}