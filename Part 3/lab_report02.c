#include <stdio.h>

int main()

{
    int num;
    printf("Enter obtained number:");
    scanf("%d", &num);
    if(num>=0 && num<32)
    {
        printf("\nFail");
    }
   else if (num >= 33 && num < 60)
    {
        printf("\nGrade is B");
    }
   else if (num >= 60 && num < 70)
    {
        printf("\n Grade is A-");
    }
   else if (num >=70  && num < 80)
    {
        printf("\nGrade is A");
    }
   else if (num >= 8 && num <= 100)
    {
        printf("\nGrade is A+");
    }
    else 
    {
        printf("\nInvalid number");
    }
    return 0;
}
