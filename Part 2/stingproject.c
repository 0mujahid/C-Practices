#include<stdio.h>
#include <string.h>
/*
 a, ab, b === collection of character is string

 char ch[28] = "Word";
 int  len = strlen(ch);
 printf("%s ", ch)

 for(int i = 0; i<len; i++) printf("%c", ch[i]);

*/
int main(){
    char ch[20];
    printf("Enter any chareter: ");
    scanf("%s", ch);
    int len = strlen(ch);
    // fgets(ch, sizeof(ch), stdin);
    for (int i = 0; i < 20; i++)
    {
        printf("%c ", ch[i]);
    }
    printf("\n");

    return 0;
}