#include<stdio.h>
int main()
{
    int A = 5, B = 6;
    A = A + B;
    B = A - B;
    A = A - B;
    printf("A=%d, B=%d", A, B);
    return 0;
}