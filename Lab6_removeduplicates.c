#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

// Create a new node
struct node* create_node(int data)
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newnode->data = data;
    newnode->next = NULL;

    return newnode;
}

// Insert at end
struct node* insert_end(struct node *head, int data)
{
    struct node *newnode, *temp;

    newnode = create_node(data);

    if (head == NULL)
    {
        return newnode;
    }

    temp = head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newnode;

    return head;
}

// Display linked list
void display(struct node *head)
{
    struct node *temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Remove duplicates
void remove_duplicates(struct node *head)
{
    struct node *temp, *duplicate;

    temp = head;

    while (temp != NULL && temp->next != NULL)
    {
        if (temp->data == temp->next->data)
        {
            duplicate = temp->next;
            temp->next = duplicate->next;
            free(duplicate);
        }
        else
        {
            temp = temp->next;
        }
    }
}

// Main function
int main()
{
    struct node *head = NULL;

    head = insert_end(head, 10);
    head = insert_end(head, 10);
    head = insert_end(head, 20);
    head = insert_end(head, 30);
    head = insert_end(head, 30);

    printf("Original list: ");
    display(head);

    remove_duplicates(head);

    printf("\nAfter removing duplicates: ");
    display(head);

    return 0;
}
