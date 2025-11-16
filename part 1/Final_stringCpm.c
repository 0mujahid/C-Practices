#include<stdio.h>
#include<string.h>
void pass(char s1[], char s2[])
{
    int d = strcmp(s1, s2);
    if(d==0)
    {
        printf("String are same");
    
    }
    else{
        printf("string are not same");
    }
}
int main(){
    char str1[] = "Mujahid";
    char str2[] = "mujahid";
    pass(str1, str2);
    return 0;
}