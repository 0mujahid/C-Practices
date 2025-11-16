#include<stdio.h>
int main(){
    int n;
    printf("How many numbers :");
    scanf("%d", &n);

    int num[n],i;
    printf("Enter your Numbers:");

    for (i = 0; i < n;i++){
        scanf("%d", &num[i]);
    }
    int max = num[0];
    for (i = 1; i < n;i++){
        if(max<num[i])
        max = num[i];
    }
    printf("Maximum is %d\n",max);

    return 0;
}