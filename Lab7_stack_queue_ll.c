#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

// PUSH - Insert into Stack
void push()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Element pushed successfully.\n");
}

// ENQUEUE - Insert into Queue
void enqueue()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element enqueued successfully.\n");
}

// DISPLAY - Display Stack
void display_stack()
{
    struct node *temp = top;

    if (top == NULL)
    {
        printf("Stack is Empty!\n");
        return;
    }

    printf("Stack elements: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// DISPLAY - Display Queue
void display_queue()
{
    struct node *temp = front;

    if (front == NULL)
    {
        printf("Queue is Empty!\n");
        return;
    }

    printf("Queue elements: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// POP - Delete from Stack
void pop()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("Stack Underflow!\n");
        return;
    }

    temp = top;

    printf("Deleted element: %d\n", temp->data);

    top = top->next;

    free(temp);
}

// DEQUEUE - Delete from Queue
void dequeue()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("Queue Underflow!\n");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", temp->data);

    front = front->next;

    if (front == NULL)
    {
        rear = NULL;
    }

    free(temp);
}

// Main Function
int main()
{
    int choice;

    while (1)
    {
        printf("\n--- STACK AND QUEUE USING LINKED LIST ---\n");
        printf("1. Push\n");
        printf("2. Enqueue\n");
        printf("3. Display\n");
        printf("4. Pop\n");
        printf("5. Dequeue\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                enqueue();
                break;

            case 3:
                display_stack();
                display_queue();
                break;

            case 4:
                pop();
                break;

            case 5:
                dequeue();
                break;

            case 6:
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}
