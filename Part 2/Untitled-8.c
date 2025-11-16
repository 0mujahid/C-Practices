#include<stdio.h>
int main()
{
    int num;
    printf("Enter your mark : ");
    scanf("%d", &num);

    if (num>=80)
    {
        printf("Your grades A+");
   }
    
    else if(num>33) {
        printf("You pass");
    }
    else
        printf("You are fal");

    return 0;
}
