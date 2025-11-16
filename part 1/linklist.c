#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// Program to create a simple linked list with 3 nodes
int main()
{
    struct Node *head = NULL;
    struct Node *second = NULL;
    struct Node *third = NULL;

    // Allocate 3 nodes in the heap
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));

    head->data = 10;     // Assign data in the first node
    head->next = second; // Link first node with the second node

    second->data = 20;    // Assign data to the second node
    second->next = third; // Link second node with the third node

    third->data = 30;   // Assign data to the third node
    third->next = NULL; // End of linked list

    // Print the linked list
    printf("Start = %p\n", (void *)head);
    printf("Data in Start = %d\n", head->data);
    printf("Pointer in first Node = %p\n", (void *)head->next);
    printf("Second = %p\n", (void *)second);
    printf("Data in Second Node = %d\n", second->data);
    printf("Pointer in Second Node = %p\n", (void *)second->next);
    printf("Third = %p\n", (void *)third);
    printf("Data in Third Node = %d\n", third->data);
    printf("Pointer in Third Node = %p\n", (void *)third->next);

    printf("[%p]--->[%d][%p]--->[%d][%p]--->[%d][%p]\n",
           (void *)head, head->data, (void *)head->next,
           second->data, (void *)second->next,
           third->data, (void *)third->next);

    return 0;
}
