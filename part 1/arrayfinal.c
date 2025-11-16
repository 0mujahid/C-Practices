#include<stdio.h>
int main(){

    int n;
    printf("How many Your Marks :");
    scanf("%d", &n);

    int marks[n],sum=0;

    printf("Enter Marks :");

    for (int i = 0; i <n;i++){
        scanf("%d", & marks[i]);

        
    }
    for (int j = 0; j <n;j++){

        sum += marks[j];
    }
    printf("The sum is %d\n", sum);
    printf("Average is %.2f\n", (float)sum / n);
    return 0;
}