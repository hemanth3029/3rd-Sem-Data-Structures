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

// Create reversed copy
struct node* reverse_copy(struct node *head)
{
    struct node *rev = NULL;
    struct node *newnode;

    while (head != NULL)
    {
        newnode = create_node(head->data);

        newnode->next = rev;
        rev = newnode;

        head = head->next;
    }

    return rev;
}

// Check palindrome
int is_palindrome(struct node *head, struct node *rev)
{
    while (head != NULL && rev != NULL)
    {
        if (head->data != rev->data)
        {
            return 0;
        }

        head = head->next;
        rev = rev->next;
    }

    return 1;
}

// Free allocated memory
void free_list(struct node *head)
{
    struct node *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

// Main function
int main()
{
    struct node *head = NULL;
    struct node *rev = NULL;

    head = insert_end(head, 10);
    head = insert_end(head, 20);
    head = insert_end(head, 30);
    head = insert_end(head, 20);
    head = insert_end(head, 10);

    printf("List: ");
    display(head);

    rev = reverse_copy(head);

    if (is_palindrome(head, rev))
    {
        printf("The linked list is a palindrome.\n");
    }
    else
    {
        printf("The linked list is not a palindrome.\n");
    }

    free_list(head);
    free_list(rev);

    return 0;
}
