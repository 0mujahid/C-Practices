#include <stdio.h>
int main()
{
    int _p = 5, q = 10, r, s;
    r = _p++;
    s = --q;
    printf("Value of r and s are: %d %d ", r, s);
    return 0;
}