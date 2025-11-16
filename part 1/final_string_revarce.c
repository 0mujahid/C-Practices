#include<stdio.h>
#include<string.h>
int pass(char s1[],char s2[])
{
    int i = 0, len = 0,j;
    while(s1[i]!='\0')
    {
        i++;
        len++;
    }
    for (j = 0, i = len - 1; i >= 0; i--,j++)
    {
        s2[j] = s1[i];
       
    }
    printf("string 1 :%s\n", s1);
    printf("string 2 :%s\n", s2);

    int d = strcmp(s1, s2);
    return d;
}
int main()
{
    char str1[] = "madam";
    char str2[10];
    int d=pass(str1, str2);
    if(d==0)
    {
        printf("\nString is Palindrome");
    }
    else{
        printf("String is not Palindrome\n");
    }
    return 0;
}