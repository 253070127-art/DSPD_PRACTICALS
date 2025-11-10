#include <stdio.h>
#include <conio.h>

int* search(int arr[], int size, int target);

int main()
{
    int s, v, i;
    int arr[50];
    int *result;

    clrscr();

    printf("Enter size of array: ");
    scanf("%d", &s);

    if (s <= 0)
    {
        printf("Invalid or empty array, Nothing to search!\n");
        getch();
        return 0;
    }

    printf("Enter elements of array:\n");
    for (i = 0; i < s; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter search value: ");
    scanf("%d", &v);

    result = search(arr, s, v);

    if (result != NULL)
    {
        printf("\n%d is found in array.\n", v);
    }
    else
    {
        printf("\n%d is not found in array.\n", v);
    }

    getch();
    return 0;
}

int* search(int arr[], int size, int target)
{
    int beg = 0;
    int end = size - 1;
    int mid;

    while (beg <= end)
    {
        mid = (beg + end) / 2;

        printf("\nCurrently checking index %d with value %d", mid, arr[mid]);

        if (arr[mid] == target)
        {
            printf("\nTarget value %d found at index %d\n", target, mid);
            return &arr[mid];
        }
        else if (arr[mid] < target)
        {
            printf("\nTarget value %d is greater than midpoint value %d", target, arr[mid]);
            printf("\nAdjusting start to index: %d\n", mid + 1);
            beg = mid + 1;
        }
        else
        {
            printf("\nTarget value %d is smaller than midpoint value %d", target, arr[mid]);
            printf("\nAdjusting end to index: %d\n", mid - 1);
            end = mid - 1;
        }
    }

    return NULL;
}