// 2nd method of creating a sll;
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

struct node *create_list()
{
    struct node *head = NULL, *temp = NULL, *newnode = NULL;
    int n;
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        newnode = malloc(sizeof(struct node));
        if (newnode == NULL)
        {
            printf("Memory allocation is failed!");
            return head;
        }
        printf("Enter head: ");
        scanf("%d", &newnode->data);
        newnode->link = NULL;

        if (head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->link = newnode;
            temp = newnode;
        }
    }
    return head;
}

int main()
{
    struct node *head = create_list();
    struct node *ptr = head;
    // printing the data;
    while (ptr != NULL)
    {
        printf("%d", ptr->data);
        ptr = ptr->link;
    }
    // Free the allocated memory;
    while (head != NULL)
    {
        ptr = head;
        head = head->link;
        free(ptr);
    }

    return 0;
}