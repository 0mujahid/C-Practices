#include<stdio.h>
int main(){
    int x, i, start, end, mid,search;
    printf("Enter array size:");
    scanf("%d", &x);
    int array[x];
    printf("Enter Array Elements:");
    for (i = 0; i < x; i++)
    {
        scanf("%d", &array[i]);
    }
    printf("Enter Your Key Value:");
    scanf("%d", &search);
    start = 0;
    end = x - 1;
    mid = (start + end) / 2;
    while(start<=end){
        if(search>array[mid]){
            start = mid + 1;
        }
        else if(search==array[mid]){
            printf("%d found at %d position", search, mid + 1);
            printf("%d found at %d Index", search, mid);
            break;
        }
        else{
            end = mid - 1;
            mid = (start + end) / 2;
        }
    }
    if(start>end){
        printf("Data is Not Found");
    }
    return 0;
}