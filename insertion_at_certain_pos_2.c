#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

struct node *insert_pos(struct node *head, int data, int position);

int main()
{
    struct node *head = malloc(sizeof(struct node));
    head->data = 45;
    head->link = NULL;

    struct node *current = malloc(sizeof(struct node));
    current->data = 98;
    current->link = NULL;

    head->link = current;

    current = malloc(sizeof(struct node));
    current->data = 3;
    current->link = NULL;

    head->link->link = current;

    int position = 3, data = 67;
    head = insert_pos(head, data, position);

    // Displaying the nodes;

    struct node *ptr = head;

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->link;
    }

    // Free allocated memory;
    while (head != NULL)
    {
        struct node *temp = head;
        head = head->link;
        free(temp);
    }

    return 0;
}

struct node *insert_pos(struct node *head, int data, int position)
{
    struct node *newnode, *current;

    // checking for invalid position;
    if (position <= 0)
    {
        printf("Invalid position\n");
        return head;
    }

    newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        return head;
    }

    newnode->data = data;

    // Insertion at the beginning;
    if (position == 1)
    {
        newnode->link = head;
        head = newnode;
        return head;
    }

    current = head;

    // Traverse to the previous node;
    for (int i = 1; i < position - 1 && current != NULL; i++)
    {
        current = current->link;
    }

    // Check if position is valid;
    if (current == NULL)
    {
        printf("Invalid position\n");
        free(newnode);
        return head;
    }

    // connecting to the newnode;
    newnode->link = current->link;
    current->link = newnode;

    return head;
}