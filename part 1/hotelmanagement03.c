#include <stdio.h>
#include<string.h>


int main()

{
    /*
    int n;

    printf("Enter the number of items: ");
    scanf("%d", &n);

    char items[n][30]; 
    float prices[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter item name %d: ", i + 1);
        scanf("%s", items[i]);

        printf("Enter price of item %d: ", i + 1);
        scanf("%f", &prices[i]);
    }

    printf("\n--- Menu ---\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d. %s - %.2f$\n", i + 1, items[i], prices[i]);
    }


    char a[]="ABCDEF"; 
    int i=0;
    while(a[i]!='\0')
    {
        printf("%c ",a[i]);
        i++;
    }
   
  char str[10]="Mujahid";
  char str2[15];

  strcpy(str2,str);
  printf("%s",str2);

    char str[] = "Mujahid";
    char str1[] = "mujahid";
    int a = strcmp(str, str1);
    if(a==0){
        printf("String is Same\n");
    
    }
    else{
        printf("String is Not same\n");
    }*/

    char array[4][10] = {"ICU","ICU2","ICU3","ICU4"};
   
    
     for (int i = 0; i < 4;i++)
    {
       
        printf("%s ", array[i]);
    }

    printf("\nEnter Your ICU:");
    char array1[5];
    scanf("%s", array1);
    for (int i = 0; i < 4; i++)
    {

        if (strcmp(array1, array[i])==0)
        {
            
        }
    }
    

    return 0;
    }