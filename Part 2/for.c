
#include<stdio.h>

int main(){
    /*
    for(initial variable; condition; increment/decrement){
        statement
    }1000000



    */
   long long int n;
   printf("Enter a interger: ");

   scanf("%lld", &n);

//    for(long long int i =1; i<= n; i++){
//     printf("i ---> %lld\n", i);
//    }

   for (int i = 2; i <= n; i++)
   {
       if (i % 2 == 1)
       {
           printf("Bangladesh\n");
       }
   }

   return 0;
}