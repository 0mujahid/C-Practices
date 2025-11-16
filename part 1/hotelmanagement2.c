#include<stdio.h>

int main(){
    int fooditem[3] = {10, 20, 30};

    int error = 1;

    while(error)
    {
        printf("Please enter\n1 for Pizza\n2 for Burger\n3 for Drinks\n");
        int choice;
        scanf("%d", &choice);

        if(choice==1)
        {
            printf("Enter Quantity :");
            int quantity;
            scanf("%d", &quantity);

            fooditem[0] = fooditem[0] - quantity;
            
        }
       else if (choice == 2)
        {
            printf("Enter Quantity :");
            int quantity;
            scanf("%d", &quantity);

            fooditem[1] = fooditem[1] - quantity;
        }
       else if (choice == 3)
        {
            printf("Enter Quantity :");
            int quantity;
            scanf("%d", &quantity);

            fooditem[2] = fooditem[2] - quantity;
        }
        else
        {
            printf("Wrong input Please enter 1 to 3");
        } 

           printf("Pizza: %d\n", fooditem[0]);
           printf("Bueger: %d\n", fooditem[1]);
           printf("Drinks: %d\n", fooditem[2]);

           if(fooditem[0]==0 && fooditem[1]==0 && fooditem[2]==0 )
           {
               error = 0;
           }




    }
    printf("We are closed\n");

    return 0;
}