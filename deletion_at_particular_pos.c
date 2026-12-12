#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

void del_pos(struct node **head, int position)
{
    struct node *current = *head;
    struct node *previous = *head;

    if (*head == NULL || position <= 0)
    {
        printf("Invalid position or empty list\n");
        return;
    }

    // Deleting the first node
    if (position == 1)
    {
        *head = current->link;
        free(current);
        return;
    }

    // Reaching the required position
    for (int i = 1; i < position; i++)
    {
        previous = current;
        current = current->link;

        if (current == NULL)
        {
            printf("Position does not exist\n");
            return;
        }
    }

    // Deleting the node
    previous->link = current->link;
    free(current);
}

int main()
{
    struct node *head = malloc(sizeof(struct node));

    if (head == NULL)
        return 1;

    head->data = 45;
    head->link = NULL;

    struct node *current = malloc(sizeof(struct node));

    if (current == NULL)
        return 1;

    current->data = 98;
    current->link = NULL;

    head->link = current;

    current = malloc(sizeof(struct node));

    if (current == NULL)
        return 1;

    current->data = 3;
    current->link = NULL;

    head->link->link = current;

    int position = 2;

    del_pos(&head, position);

    struct node *ptr = head;

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->link;
    }

    return 0;
}
