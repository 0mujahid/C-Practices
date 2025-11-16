#include<stdio.h>
int main() {
    int intnumber=5;
    float floatvalue=10;
    double doublevalue=90;
    char charlettar='A';

    printf("Size of int: %lu bytes \n", sizeof(intnumber));
    printf("Size of float: %lu bytes\n", sizeof(floatvalue));
    printf("Size of double: %lu bytes\n", sizeof(doublevalue));
    printf("Size of char: %lu byte\n", sizeof(charlettar));
    
    return 0;
}