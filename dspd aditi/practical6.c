#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node *createNode(int value)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct node *insert(struct node *root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

void search(struct node *root, int key)
{
    if (root == NULL)
    {
        printf("NULL\n");
        return;
    }

    if (root->data == key)
    {
        printf("Found\n");
        return;
    }

    if (key < root->data)
        search(root->left, key);
    else
        search(root->right, key);
}

struct node *deleteLeaf(struct node *root, int key)
{
    if (root == NULL)
        return NULL;

    if (key < root->data)
        root->left = deleteLeaf(root->left, key);
    else if (key > root->data)
        root->right = deleteLeaf(root->right, key);
    else
    {
        // If it is a leaf node
        if (root->left == NULL && root->right == NULL)
        {
            printf("Leaf node %d deleted successfully.\n", root->data);
            free(root);
            return NULL;
        }
        else
        {
            printf("Cannot delete %d as it is not a leaf node.\n", root->data);
        }
    }
    return root;
}

void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main()
{
    struct node *root = NULL;
    int choice, value;

    while (1)
    {
        printf("\n----- MENU -----\n");
        printf("1. Search element in BST\n");
        printf("2. Insert an element in BST\n");
        printf("3. Delete a leaf element in BST\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to search: ");
            scanf("%d", &value);
            search(root, value);
            break;

        case 2:
            printf("Enter value to insert: ");
            scanf("%d", &value);
            root = insert(root, value);
            printf("Inorder Traversal: ");
            inorder(root);
            printf("\n");
            break;

        case 3:
            printf("Enter leaf node value to delete: ");
            scanf("%d", &value);
            root = deleteLeaf(root, value);
            printf("Inorder Traversal: ");
            inorder(root);
            printf("\n");
            break;

        case 4:
            printf("Exiting program...\n");
            getch();
            exit(0);

        default:
            printf("Invalid choice! Try again.\n");
        }
    }

    getch();
    return 0;
}