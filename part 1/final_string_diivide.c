#include<stdio.h>
#include<string.h>
void pass(char s1[])
{
   int length= strlen(s1);
   int mid = length / 2;
   if(length%2!=0)
   {
       mid =mid+ 1;
   }
   printf("1st part:");
   for (int i = 0; i <= mid; i++)
   {
       printf("%c", s1[i]);
   }
   printf("\n2nd part:");
   for (int j = mid; j <= length; j++)
   {
       printf("%c", s1[j]);
   }
}
int main(){
    char str1[20];
    printf("enter a string:");
    gets(str1);
    pass(str1);
    return 0;
}