
#include <stdio.h>
int main()
{
    const char *arr[] = {"Software", "Capstone", "Project"};

    const char **ptr;

    for (int i = 0; i < 3; i++)
    {
        ptr = &arr[i];

        printf("Value of *ptr=%s\n", *ptr);

        printf("Value of ptr=%p\n\n", (void *)*ptr);
    }
    return 0;
}
