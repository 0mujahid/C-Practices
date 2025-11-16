/*

write a program to count word of sentence

I goes to lalbage to buy a mango. -----> 8 ta word



*/
#include<stdio.h>
#include<string.h>

int main(){
    char ch[50];
    printf("Enter a sentence in 50 character: ");
    fgets(ch, sizeof(ch), stdin);
    int len = strlen(ch);
    int count = 1;
    for (int i = 0; i < len; i++){
        if(ch[i] == ' ')
            count++;
    }
    printf("Number of word of given sentence: %d\n", count);
    return 0;
}