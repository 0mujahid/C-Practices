
#include <stdio.h>

    
    void selectionSort(int arr[], int n, int ascending);
    void printArray(int arr[], int size);

    int main()
    {
        int n, choice;

        printf("Enter number of elements: ");
        scanf("%d", &n);

        int arr[n];

        printf("Enter %d integers:\n", n);
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &arr[i]);
        }

        
        printf("Enter 1 for ascending order or 2 for descending order: ");
        scanf("%d", &choice);

        
        if (choice == 1)
        {
            selectionSort(arr, n, 1);
            printf("Array sorted in ascending order:\n");
        }
        else if (choice == 2)
        {
            selectionSort(arr, n, 0);
            printf("Array sorted in descending order:\n");
        }
        else
        {
            printf("Invalid choice!\n");
            return 1;
        }

        
        printArray(arr, n);
        return 0;
    }


    void selectionSort(int arr[], int n, int ascending)
    {
        for (int i = 0; i < n - 1; i++)
        {
            int min_max_index = i;
            for (int j = i + 1; j < n; j++)
            {
                if (ascending)
                {
                    if (arr[j] < arr[min_max_index])
                    {
                        min_max_index = j;
                    }
                }
                else
                {
                    if (arr[j] > arr[min_max_index])
                    {
                        min_max_index = j;
                    }
                }
            }
        
            int temp = arr[min_max_index];
            arr[min_max_index] = arr[i];
            arr[i] = temp;
        }
    }

    void printArray(int arr[], int size)
    {
        for (int i = 0; i < size; i++)
        {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
