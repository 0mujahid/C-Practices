#include<stdio.h>
int main(){


 int iNumber, iCount, iSum;
iSum = 0;
iCount = 0;

printf("To stop enter -999. Enter positive numbers : " );
scanf("%d", &iNumber);
while (iNumber != -999)
{
    iSum = iSum + iNumber; 
    iCount++;              
  printf("To stop enter -999. Enter positive numbers : " );
  scanf("%d", &iNumber); 
}
        printf("\nThe sum of %d numbers is %d", iCount, iSum);
}