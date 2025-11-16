#include<stdio.h>
int main(){

   /* int a = 150, b = 175, c = 210;
    float avg,total;

    avg = (a + b + c) / 3;

    
    total = 20 * avg;

    printf("total Weight of 20 Apple = %.2f\n", total);
*/

       int a, b;
       scanf("%d%d", &a, &b);
       if (a == b)

           printf("O JOGO DUROU  HORA(S)\n");

       else if (b > a)

           printf("O JOGO DUROU %d HORA(S)\n", b - a);

       else if (a > b)

           printf("O JOGO DUROU %d HORA(S)\n", (b + 24) - a);


   return 0;
}