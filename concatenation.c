#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *addToEnd(struct node *head, int data);
struct node *create_list(struct node *head);
struct node *concatenate(struct node *head1, struct node *head2);

void print(struct node *head);

int main()
{
    struct node *head1 = NULL;
    head1 = create_list(head1);

    struct node *head2 = NULL;
    head2 = create_list(head2);

    print(head1);
    print(head2);

    head1 = concatenate(head1, head2);

    print(head1);

    return 0;
}

struct node *create_list(struct node *head)
{
    int n, data;
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Cannot create empty list!");
        return head;
    }

    for (int i = 0; i < n; i++)
    {
        printf("Enter the data of node %d: ", i + 1);
        scanf("%d", &data);
        head = addToEnd(head, data);
    }

    return head;
}

struct node *addToEnd(struct node *head, int data)
{
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL)
    {
        return newNode;
    }

    struct node *ptr = head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }

    ptr->next = newNode;

    return head;
}

void print(struct node *head)
{
    struct node *ptr = head;
    while (ptr != NULL)
    {
        printf("%d->", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

struct node *concatenate(struct node *head1, struct node *head2)
{
    if (head1 == NULL) // if head1 is empty, return head2;
    {
        return head2;
    }
    else if (head2 == NULL) // if head2 is empty, return head1;
    {
        return head1;
    }

    // otherwise if two linked lists are non-empty, traverse until end;
    struct node *ptr = head1;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }

    ptr->next = head2;

    return head1;
}