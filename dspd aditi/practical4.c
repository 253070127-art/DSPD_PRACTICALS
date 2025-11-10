#include <stdio.h>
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