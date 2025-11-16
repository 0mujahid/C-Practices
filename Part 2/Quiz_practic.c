#include<stdio.h>
int main(){
 /*   float x;
    char ch;
  do {
   
        printf("Enter your grade\n");
        scanf("%f", &x);
        if(x>2.0)
            printf("Pass\n");
        printf("Continue? Yes=>y or No=>n\n");
        scanf("%c", &ch);
  } while (ch == 'y'); */
/*int i=0;
 do{
     printf("%d\n", i);
 } while (++i <= 10);
 int iLoop = 11;
 while (iLoop <= 10)
 {
     printf("%d", iLoop);
     iLoop = iLoop + 5;
 }

 int var1, var2;
 for (var1 = 0, var2 = 0; var2 + var1 <= 10; var1++ ,var2++)
 {
     printf("%d\n", var2 + var1);
 }*/
 int iloop1, iloop2;
 for (iloop1 = 0; iloop1 < 4;iloop1++){
     for (iloop2 = 1; iloop2 < 5;iloop2++)
         printf("%d", iloop2);
     printf("\n");
 }

     return 0;
}