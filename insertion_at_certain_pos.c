#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

void add_at_end(struct node *head, int data);

void add_at_pos(struct node *head, int data, int pos);

int main()
{
    struct node *head = malloc(sizeof(struct node));
    if (head == NULL)
    {
        printf("Memory allocation failed!");
        return;
    }

    head->data = 45;
    head->link = NULL;

    add_at_end(head, 98);
    add_at_end(head, 34);

    int data = 67;
    int position = 3;

    add_at_pos(head, data, position);
    struct node *ptr = head;

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->link;
    }

    return 0;
}

void add_at_pos(struct node *head, int data, int pos)
{
    struct node *ptr = head;
    struct node *temp = malloc(sizeof(struct node));

    temp->data = data;
    temp->link = NULL;

    pos--;
    while (pos != 1)
    {
        ptr = ptr->link;
        pos--;
    }

    temp->link = ptr->link;
    ptr->link = temp;
}

void add_at_end(struct node *head, int data)
{
    struct node *ptr, *temp;

    ptr = head;

    temp = malloc(sizeof(struct node));
    if (temp == NULL)
    {
        printf("Memory allocation failed");
        return;
    }

    temp->data = data;
    temp->link = NULL;

    while (ptr->link != NULL)
    {
        ptr = ptr->link;
    }
    ptr->link = temp;
}