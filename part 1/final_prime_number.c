#include<stdio.h>
void pass(int n) 
{
    int cont = 0;
    for (int i = 1; i <= n;i++){

        if(n%i==0)
        {
            cont++;
        }

    }
    if(cont==2)
    {
        printf("Prime Number");
    }
    else{
        printf("Not Prime Number");
    }
}
int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    pass(n);
    return 0;
}