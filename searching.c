
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

void search(struct node *head, int key)
{
    struct node *current = head;
    int position = 1;

    while (current != NULL)
    {
        if (current->data == key)
        {
            printf("Element %d found at position %d\n",
                   key, position);
            return;
        }

        current = current->link;
        position++;
    }

    printf("Element %d not found in the list\n", key);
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
    current->data = 67;
    current->link = NULL;

    head->link->link = current;

    int key;

    printf("Enter the element to search: ");
    scanf("%d", &key);

    search(head, key);

    return 0;
}