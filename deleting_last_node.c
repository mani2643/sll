#include <stdio.h>
#include <stdlib.h>
// we return the head pointer only when we move the head pointer so there here we are not moving the head pointer so
// no need to return the head pointer;
struct node
{
    int data;
    struct node *link;
};

void del_last(struct node *head)
{
    if (head == NULL)
    {
        printf("List is already empty!");
        return;
    }
    else if (head->link == NULL)
    {
        free(head);
        head = NULL;
    }
    else
    {
        struct node *temp = head;
        struct node *temp2 = head;

        while (temp->link != NULL)
        {
            temp2 = temp;
            temp = temp->link;
        }
        temp2->link = NULL;
        free(temp);
        temp = NULL;
    }
}

int main()
{
    // creation of single linked list;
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

    // deleting the last node;
    struct node *ptr; // this pointer is for traversing the sll;
    // head = del_last(head) // we can also do this but it is unnecessary because we not moving the head ptr;
    del_last(head);
    ptr = head;

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->link;
    }

    // freeing up the dynamically allocated memory;
    ptr = head; // moving the pointer ptr to the first node for traversing the entire sll again;
    struct node *nextNode;
    while (ptr != NULL)
    {
        nextNode = ptr->link;
        free(ptr);
        ptr = nextNode;
    }
    head = NULL;

    return 0;
}