#include<stdio.h>

int main(){
    // sizeof()

    int b ;
    float c;
    double y;
    char z;

    printf(" Integar : %lu\n", sizeof(b));
    printf("floating %lu\n", sizeof(c));
    printf("Double value %lu\n", sizeof(y));
    printf("Character %lu\n", sizeof(z));
    char ch[] = " i am mujahid";
    printf("%s\n", ch);

    return 0;
}