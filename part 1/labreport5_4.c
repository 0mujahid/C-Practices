#include <stdio.h>

int main()
{
    int number, reversedNumber = 0, originalNumber, remainder;

    printf("Enter a five-digit number: ");
    scanf("%d", &number);

    if (number < 10000 || number > 99999)
    {
        printf("Invalid input. Please enter a five-digit number.\n");
        return 1; 
    }
    originalNumber = number;

    while (number != 0)
    {
        remainder = number % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        number /= 10;
    }
    printf("Reversed Number: %d\n", reversedNumber);

    if (originalNumber == reversedNumber)
    {
        printf("The original and reversed numbers are equal.\n");
    }
    else
    {
        printf("The original and reversed numbers are not equal.\n");
    }

    return 0;
}
