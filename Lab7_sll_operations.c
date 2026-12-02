#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head1 = NULL;
struct node *head2 = NULL;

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

// Create List 1
void create_list1()
{
    int n, i, data;

    printf("Enter number of elements in List 1: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &data);

        head1 = insert_end(head1, data);
    }
}

// Create List 2
void create_list2()
{
    int n, i, data;

    printf("Enter number of elements in List 2: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &data);

        head2 = insert_end(head2, data);
    }
}

// Display linked list
void display(struct node *head)
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Display both lists
void display_both()
{
    printf("\nList 1: ");
    display(head1);

    printf("List 2: ");
    display(head2);
}

// Reverse List 1
void reverse()
{
    struct node *prev = NULL;
    struct node *current = head1;
    struct node *next;

    if (head1 == NULL)
    {
        printf("List 1 is Empty!\n");
        return;
    }

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head1 = prev;

    printf("Reversed List 1: ");
    display(head1);
}

// Sort List 1
void sort()
{
    struct node *temp, *ptr;
    int t;

    if (head1 == NULL)
    {
        printf("List 1 is Empty!\n");
        return;
    }

    for (temp = head1; temp != NULL; temp = temp->next)
    {
        for (ptr = temp->next; ptr != NULL; ptr = ptr->next)
        {
            if (temp->data > ptr->data)
            {
                t = temp->data;
                temp->data = ptr->data;
                ptr->data = t;
            }
        }
    }

    printf("Sorted List 1: ");
    display(head1);
}

// Concatenate both lists
void concatenate()
{
    struct node *temp;

    if (head1 == NULL)
    {
        head1 = head2;
    }
    else
    {
        temp = head1;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = head2;
    }

    head2 = NULL;

    printf("Concatenated List: ");
    display(head1);
}

// Free linked list memory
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
    int choice;

    while (1)
    {
        printf("\n--- SINGLY LINKED LIST OPERATIONS ---\n");
        printf("1. Create List 1\n");
        printf("2. Create List 2\n");
        printf("3. Display Both Lists\n");
        printf("4. Reverse List 1\n");
        printf("5. Sort List 1\n");
        printf("6. Concatenate Lists\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                create_list1();
                break;

            case 2:
                create_list2();
                break;

            case 3:
                display_both();
                break;

            case 4:
                reverse();
                break;

            case 5:
                sort();
                break;

            case 6:
                concatenate();
                break;

            case 7:
                free_list(head1);
                free_list(head2);

                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
