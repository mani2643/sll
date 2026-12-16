#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

void sort(struct node *head)
{
    struct node *current;
    struct node *nextnode;
    int temp;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    current = head;

    while (current->link != NULL)
    {
        nextnode = current->link;

        while (nextnode != NULL)
        {
            if (current->data > nextnode->data)
            {
                temp = current->data;
                current->data = nextnode->data;
                nextnode->data = temp;
            }

            nextnode = nextnode->link;
        }

        current = current->link;
    }
}

void display(struct node *head)
{
    struct node *current = head;

    while (current != NULL)
    {
        printf("%d -> ", current->data);
        current = current->link;
    }

    printf("NULL\n");
}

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
    current->data = 23;
    current->link = NULL;

    head->link->link = current;

    current = malloc(sizeof(struct node));
    current->data = 67;
    current->link = NULL;

    head->link->link->link = current;

    printf("Before sorting:\n");
    display(head);

    sort(head);

    printf("After sorting:\n");
    display(head);

    return 0;
}