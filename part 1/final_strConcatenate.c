#include<stdio.h>
void pass(char s1[50],char s2[10])
{
    int i=0, j=0,len=0;
    while (s1[i]!='\0')
    {
        i++;
        len++;
    }
    while(s2[j]!='\0')
    {
        s1[len + j] = s2[j];
        j++;
    }
    printf("%s\n", s1);
}
int main()
{
    char str1[50] = "Abdullah Al ";
    char str2[] = "Mujahid";
    pass(str1, str2);
}