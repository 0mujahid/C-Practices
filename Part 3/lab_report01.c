#include <stdio.h>


// A program to check if a given character is digit or not

int main()

{
    char c;
    printf("Enter any Character :");
    scanf("%c", &c);
    if(c>='0' && c<='9')
    {
        printf("\n%c is a digit", c);
    }
    else
    {
        printf("\n%c is not digit", c);
    }
    return 0;
}
