#include <stdio.h>

int main()
{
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
        printf("%d. %s - %.2f\n", i + 1, items[i], prices[i]);
    }

    return 0;
}