#include <stdio.h>
#include <conio.h>

#define MAX 9

int adj[MAX][MAX];
int visited[MAX];
int queue[MAX], front = -1, rear = -1;
int stack[MAX], top = -1;

// BFS Traversal
void BFS(int start, int n)
{
    int i, j;
    for (i = 1; i <= n; i++)
        visited[i] = 0;

    front = rear = -1;
    queue[++rear] = start;
    visited[start] = 1;

    printf("\nBFS Traversal: ");
    while (front != rear)
    {
        int node = queue[++front];
        printf("%d ", node);

        for (j = 1; j <= n; j++)
        {
            if (adj[node][j] == 1 && visited[j] == 0)
            {
                queue[++rear] = j;
                visited[j] = 1;
            }
        }
    }
    printf("\n");
}

// DFS Traversal
void DFS(int start, int n)
{
    int i, j;
    for (i = 1; i <= n; i++)
        visited[i] = 0;

    top = -1;
    stack[++top] = start;

    printf("\nDFS Traversal: ");
    while (top != -1)
    {
        int node = stack[top--];

        if (visited[node] == 0)
        {
            printf("%d ", node);
            visited[node] = 1;
        }

        for (j = n; j >= 1; j--) // push higher nodes first (so lower explored first)
        {
            if (adj[node][j] == 1 && visited[j] == 0)
            {
                stack[++top] = j;
            }
        }
    }
    printf("\n");
}

int main()
{
    int n = 9;
    int i, j;

    // Initialize adjacency matrix
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            adj[i][j] = 0;
        }
    }

    // Graph edges for 3x3 grid (undirected)
    int edges[12][2] = {
        {1, 2}, {1, 4},
        {2, 1}, {2, 3}, {2, 5},
        {3, 2}, {3, 6},
        {4, 1}, {4, 5}, {4, 7},
        {5, 2}, {5, 4}, {5, 6}, {5, 8},
        {6, 3}, {6, 5}, {6, 9},
        {7, 4}, {7, 8},
        {8, 5}, {8, 7}, {8, 9},
        {9, 6}, {9, 8}};

    // Create adjacency matrix
    for (i = 0; i < 24; i++)
    {
        int u = edges[i][0];
        int v = edges[i][1];
        adj[u][v] = 1;
    }

    printf("Graph Traversals for 3x3 Grid:\n");

    BFS(1, n);
    DFS(1, n);

    getch();
    return 0;
}