#include <stdio.h>
#include <string.h>
int main()
{
    char str1[30];
    printf("Enter your string:");
    gets(str1);
    int i, capital,small, digit;
    i = capital = small = digit = 0;
    int sd;
    while ((sd = str1[i]) != '\0')
    {

        if ('A' <= sd && 'Z' >= sd)
            capital++;

        else if ('a' <= sd && 'z' >= sd)

            small++;

        else if ('0' <= sd && '9' >= sd)
            digit++;

        i++;
    }
    printf("Number of Capital Letters:%d\n", capital);
    printf("Number of Smaller Letters:%d\n", small);
    printf("Number of Digits:%d\n", digit);

    return 0;
    }