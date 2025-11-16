/*
string ----> collection of characters
1. datatype name[size] = initialazation
2. string length()
3. string size()
4. element access
5. user input  ---- 1. scanf()
                    2. fgets(name , sizeof(name), stdin)

scanf("%s", &str);


school == 6
i am dog = 8

char ch[size];

 char str[30] = "school";
 char str[30] = {'s', 'c', 'h', 'o', 'o', 'l', '\0'}
 '\0' = null character

 length = 6
 size = 30


*/

#include<stdio.h>
#include<string.h>

int main(){
    // char str[30] = "school";
    // char str[30] = {'s', 'c', 'h', 'o', 'o', 'l', '\0'};
    // printf("my string is %s\n", str);
    // // int len = langth(str);
    // printf("len is %lu\n", strlen(str));
    // printf("%lu\n", sizeof(str));

    // printf("%\n");
    // str[2] = 'y';
    // printf("%s\n", str);
    // printf("%c\n", str[5]);

    char str[30];
    // scanf("%s", str);
    fgets(str, sizeof(str), stdin);

    printf("%s\n", str);
    return 0;
}