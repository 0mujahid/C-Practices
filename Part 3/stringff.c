#include <stdio.h> // Standard Input/Output library

int main()
{
    // Step 1: Create an array of character pointers and initialize it with strings
    const char *arr[] = {"Software", "Capstone", "Project"};

    // Step 2: Declare a pointer to point to each element of the array
    const char **ptr;

    // Step 3: Use a for loop to iterate over the array and print values using the pointer
    for (int i = 0; i < 3; i++)
    {
        // Point to the current string in the array
        ptr = &arr[i];

        // Print the value pointed to by the pointer
        printf("Value of *ptr = %s\n", *ptr);

        // Print the memory address held by the pointer
        printf("Value of ptr = %p\n\n", (void *)*ptr);
    }

    return 0; // Indicate that the program ended successfully
}
