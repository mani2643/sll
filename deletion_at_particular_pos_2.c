// without using double pointers;

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

// Function declaration
struct node *del_pos(struct node *head, int position);

int main()
{
    // Creating first node
    struct node *head = malloc(sizeof(struct node));

    if (head == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    head->data = 45;
    head->link = NULL;

    // Creating second node
    struct node *current = malloc(sizeof(struct node));

    if (current == NULL)
    {
        free(head);
        printf("Memory allocation failed!\n");
        return 1;
    }

    current->data = 98;
    current->link = NULL;

    head->link = current;

    // Creating third node
    current = malloc(sizeof(struct node));

    if (current == NULL)
    {
        free(head->link);
        free(head);
        printf("Memory allocation failed!\n");
        return 1;
    }

    current->data = 3;
    current->link = NULL;

    head->link->link = current;

    // Deleting node at a specific position
    int position = 2;

    head = del_pos(head, position);

    // Displaying linked list
    struct node *ptr = head;

    printf("Linked list after deletion:\n");

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->link;
    }

    printf("\n");

    // Freeing remaining nodes
    ptr = head;

    while (ptr != NULL)
    {
        struct node *temp = ptr;
        ptr = ptr->link;
        free(temp);
    }

    return 0;
}

// Function definition
struct node *del_pos(struct node *head, int position)
{
    struct node *current = head;
    struct node *previous = NULL;

    if (head == NULL || position <= 0)
    {
        printf("Invalid position or empty list\n");
        return head;
    }

    // Deleting the first node
    if (position == 1)
    {
        head = current->link;
        free(current);
        return head;
    }

    // Reaching the required position
    for (int i = 1; i < position; i++)
    {
        previous = current;
        current = current->link;

        if (current == NULL)
        {
            printf("Position does not exist\n");
            return head;
        }
    }

    // Deleting the node
    previous->link = current->link;

    free(current);

    return head;
}
