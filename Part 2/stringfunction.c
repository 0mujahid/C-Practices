/*

string function:
1. string addition ----------> strcat(ch, chhh)
2. string copy -------------> strcpy(ch , chh)
3. string compire -----------> strcmp(ch, chhh)

*/
#include<stdio.h>
#include<string.h>
#include<stdbool.h>

int main(){
    char ch[30] = "Wold";
    char st[] = "Wold ";

    //string addition----> strcat(name1, name2)
    printf("%s\n", ch);
    // strcat(ch, st);

    // printf("%s\n", strcat(ch, st));

    // string compire--------->strcmp(name1, name2);
    bool f = strcmp(ch, st);
    printf("%d\n", f);

    return 0;
}