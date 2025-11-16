#include<stdio.h>
#include<string.h>
int main(){

    int choice ;
    char name[20], date[20], time[20];

    int id;

    printf("\n1. Add Appointment\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    if (choice == 1)
    {

        printf("Enter Patient Name: ");
        scanf("%s", name);
        printf("Enter Date (dd-mm-yyyy): ");
        scanf("%s", date);
        printf("Enter Time (hh:mm): ");
        scanf("%s", time);
            
        }
        printf("--------View details of patient-----\n");
        printf("Enter Your id:");
        scanf("%d", &id);
        if (id == 101)
        {
           
            printf(" Patient Name:%s\n Date:%s\n Time:%s", name, date, time);
        }

    return 0;

}