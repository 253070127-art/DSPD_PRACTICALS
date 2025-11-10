#include <stdio.h>
#include <conio.h>

int main()
{
    int arr[100], sum_even = 0, sum_odd = 0, i, n;

    clrscr();

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
            sum_even += arr[i];
        else
            sum_odd += arr[i];
    }

    printf("Sum of even numbers: %d\n", sum_even);
    printf("Sum of odd numbers: %d\n", sum_odd);

    getch();  
    return 0;
}
