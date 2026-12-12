#include <stdio.h>
#include <stdlib.h>
// time complexity is O(1);
// wheareas in arrays it takes O(n);
struct node
{
    int data;
    struct node *link;
};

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

    struct node *current = malloc(sizeof(struct node));
    if (current == NULL)
    {
        printf("Memory allocation failed!");
        return;
    }

    current->data = 98;
    current->link = NULL;

    head->link = current;

    current = malloc(sizeof(struct node));
    if (current == NULL)
    {
        printf("Memory allocation failed!");
        return;
    }

    current->data = 3;
    current->link = NULL;

    head->link->link = current;

    head = del_first(head);

    struct node *ptr;
    ptr = head;

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->link;
    }

    return 0;
}

struct node *del_first(struct node *head)
{
    if (head == NULL)
    {
        printf("List is already empty!");
        return;
    }
    else
    {
        struct node *temp = head;
        head = head->link;
        free(temp);
        temp = NULL;
    }

    return head;
}