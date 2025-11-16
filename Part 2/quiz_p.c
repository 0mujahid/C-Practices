
#include<stdio.h>
int main(){

int error;
int iGuess;
while (error)
{

    printf("Enter number between 1 and 200:");
    scanf("%d", &iGuess);
    if ((iGuess >= 88) && (iGuess <= 128))
    {
        error = 0;
        printf("\nBINGO!");
    }
}
return 0;

}