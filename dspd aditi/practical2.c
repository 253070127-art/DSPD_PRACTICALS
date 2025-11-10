[12:15 AM, 11/10/2025] Aditi Radhod: #include <stdio.h>
#include <conio.h>

#define MAX 5

char queue[MAX];
int front = -1, rear = -1;

// Function to insert element
void insert(char element)
{
    if (rear == MAX - 1)
    {
        printf("Queue Overflow!\n");
    }
    else
    {
        if (front == -1)
            front = 0;
        queue[++rear] = element;
        printf("%c inserted into queue.\n", element);
    }
}

// Function to delete element
void delete()
{
    if (front == -1 || front > rear)
    {
        printf("Queue Underflow!\n");
    }
    else
    {
        printf("Deleted element: %c\n", queue[front++]);
        if (front > rear)
        {
            front = rear = -1;
        }
    }
}

// Function to display queue elements
void display()
{
    int i;
    if (front == -1 || front > rear)
    {
        printf("Queue is empty.\n");
    }
    else
    {
        printf("Queue elements: ");
        for (i = front; i <= rear; i++)
        {
            printf("%c ", queue[i]);
        }
        printf("\n");
    }
}

// Main function
int main()
{
    int choice;
    char value;

    do
    {
        printf("\n------ QUEUE MENU ------\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter character to insert: ");
            fflush(stdin); // clear input buffer for Borland
            scanf("%c", &value);
            insert(value);
            break;

        case 2:
            delete();
            break;

        case 3:
            display();
            break;

        case 4:
            printf("Exiting Program...\n");
            break;

        default:
            printf("Invalid choice! Try again.\n");
        }

    } while (choice != 4);

    getch();
    return 0;
}
[12:15 AM, 11/10/2025] Aditi Radhod: 3
[12:15 AM, 11/10/2025] Aditi Radhod: #include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node *head = NULL, *temp = NULL, *newNode;
    int value, count = 0;

    printf("Enter numbers (0 to stop):\n");

    while (1)
    {
        scanf("%d", &value);
        if (value == 0)
            break;

        newNode = (struct Node *)malloc(sizeof(struct Node));
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            temp->next = newNode;
        }

        temp = newNode;
        count++;
    }

    printf("\nLinked List: ");
    temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
    printf("Total nodes: %d\n", count);

    getch();
    return 0;
}