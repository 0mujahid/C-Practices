#include<stdio.h>
int main(){
     double x, y,value;
     char s , c ;
     printf("enter two values: ");
     scanf("%lf%lf", &x, &y);
     s = '*';
     c = '=';
     value = x * y;
     printf("mul is: %.2lf %c %.2lf %c %.2lf\n", x, s, y, c, value);
     return 0;
}
