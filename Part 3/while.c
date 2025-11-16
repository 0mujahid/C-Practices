#include <stdio.h>

int main()
{
    /*
    intialation
    while(condition){
        code

        i++;/ increment/decrement

        for(int i = 0; i<n; i++){
            code
        }
    }
    */

    // 1..................100 but evn nbr printf
    int n;
    printf("Enter a integer: ");

    scanf("%d", &n);
    int i = 1;
    while (i < n)
    {
        if (i % 2 == 1)
        {
            printf("i is ---> %d ", i);
        }

        i++;
    }
}