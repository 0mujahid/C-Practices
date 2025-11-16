#include<stdio.h>
int main(){
    int a, b, reminder;
    printf("enter two integer: ");
    scanf("%d%d", &a, &b);
    reminder = a - (a / b) * b;
    printf("Reminder is: %d\n", reminder);
    return 0;

}