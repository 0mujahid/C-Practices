#include <stdio.h>
int main()
{
    char ch;
    printf("Enter any latter: ");
    scanf("%c", &ch);
    if (ch >= 'a' && ch <= 'z')
    {
        printf("%c is smaller latter\n", ch);
    }
    if (ch >= 'A' && ch <= 'Z')
    {
        printf("%c is capital latter\n", ch);
    }
    return 0;
}