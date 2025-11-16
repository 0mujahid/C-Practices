#include <stdio.h>
int main()
{
    int num1, num2, num3;
    printf("Enter three numbers:");
    scanf("%d%d%d", &num1, &num2, &num3);
    
        if (num1 > num2 && num1 > num3)
        {
            printf("Number 1 is largest");
        }
    if(num2>num1 && num2>num3){
        printf("Number 2 is largest");
    
    }
    if(num3>num1 && num3>num2){
        printf("Number 3 is largest");
    }
    
        return 0;
}