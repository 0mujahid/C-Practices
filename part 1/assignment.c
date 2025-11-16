#include<stdio.h>
int main(){
    /*
    data type variable = 10
    = 
    +=         x = x+y    x+=y   y  = y+x   y += x
    -=         x -= y    x = x-y
    *=         x *= y     x = x*y
    /=         x /= y       x = x/y
    ++         x++         x = x+1 
               ++x          x= x+1
    --         x--         x = x-1
               --x          x= x-1
    
    */

    int x = 10, y = 5;
//    ++x; // x == 11

   printf("X : %d\n", x); // x == 11;
   x--; // x = 11
   
   printf("S : %d\n", x); // x = 10
    int s, l, p;
    s = l = p = 3;

    int sum = x += y;  
   printf("sum: %d\n", sum); // 15
   int sub = x -= y;
   printf("sum: %d\n", sub); // ---> 10
   int mul = x *= y;
   printf("sum: %d\n", mul); // 50
   int div = x /= y;
   printf("sum: %d\n", div); //  10


   return 0;



}