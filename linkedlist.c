#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int number;
    struct node *next;
} node;

int main(void)
{
    int n; // Number of Elements
    printf("Enter How many elements you want to enter in linked list: ");
    scanf("%d", &n);

    node *base = NULL;

    for (int i = 0; i < n; i++)
    {
        int num; // Current Number
        printf("Enter element #%d: ", i + 1);
        scanf("%d", &num);

        node *temp = malloc(sizeof(node));
        temp->number = num;
        temp->next = base;
        base = temp;
    }

    // Print The linked list
    node *temp; 
    temp = base;
    for (int i = 0; temp != NULL; temp = temp->next)
    {
        printf("Element is: %d\n", temp->number);
    }

    // Free the Linked List Memory
    temp = base;
    for (int i = 0; temp != NULL; i++)
    {
        node *forward = temp->next;
        free(temp);
        temp = forward; 
    }
}