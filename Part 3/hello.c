#include<stdio.h>
int main(){
    int daynumber;
    printf("Enter a day number(1-7): ");
    scanf("%d", &daynumber);
    switch (daynumber)
    {
    case 2:
        printf("Sunday\n");
        break;
    case 3:
        printf("Monday\n");
        break;
    case 4:
        printf("Tuesday\n");
        break;
    case 5:
        printf("Wednesday\n");
        break;
    case 6:
        printf("Thursday\n");
        break;
    case 7:
        printf("Friday\n");
        break;
    case 1:
        printf("Saturday\n");
        break;

    default:
        printf("Invalid Day Number.Please Enter a number 1 to 7\n ");
    }
    return 0;
}