#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *head = NULL;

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
    newnode->prev = NULL;
    newnode->next = NULL;

    return newnode;
}

// Insert at End
void insert_end(int data)
{
    struct node *newnode, *temp;

    newnode = create_node(data);

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->prev = temp;
    }
}

// Insert to the Left of a Given Node
void insert_left(int key, int data)
{
    struct node *temp, *newnode;

    if (head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    temp = head;

    while (temp != NULL && temp->data != key)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Target value not found!\n");
        return;
    }

    newnode = create_node(data);

    newnode->next = temp;
    newnode->prev = temp->prev;

    if (temp->prev == NULL)
    {
        head = newnode;
    }
    else
    {
        temp->prev->next = newnode;
    }

    temp->prev = newnode;

    printf("%d inserted to the left of %d.\n", data, key);
}

// Delete a Node Based on a Specific Value
void delete_node(int key)
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    temp = head;

    while (temp != NULL && temp->data != key)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Target value not found!\n");
        return;
    }

    if (temp->prev == NULL)
    {
        head = temp->next;
    }
    else
    {
        temp->prev->next = temp->next;
    }

    if (temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    printf("Deleted element: %d\n", temp->data);

    free(temp);
}

// Display in Forward Direction
void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    temp = head;

    printf("NULL <-> ");

    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Main Function
int main()
{
    // Create Doubly Linked List
    insert_end(10);
    insert_end(20);
    insert_end(30);
    insert_end(40);

    printf("Original Doubly Linked List:\n");
    display();

    // Insert 15 to the left of 20
    insert_left(20, 15);

    printf("\nAfter Insertion:\n");
    display();

    // Delete node containing 30
    delete_node(30);

    printf("\nAfter Deletion:\n");
    display();

    return 0;
}
