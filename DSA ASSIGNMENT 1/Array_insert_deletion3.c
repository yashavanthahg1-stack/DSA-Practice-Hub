3) Write a C program to Insert an element at a given position and delete an element from a given position.

Constraints:
1<= N <= 99 (array capacity is 100, so one insert always fits)
-10^9 <= arr[i] <= 10^9
Insert position: 1<= pos <= N+1
Delete position: 1<= pos <= current size (after the insertion)

solution :
#include <stdio.h>

int main()
{
    int a[100], n, i, pos, value;

    printf("Enter n:");
    scanf("%d", &n);

    printf("Enter elements:");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Insertion
    printf("Enter position and value:");
    scanf("%d%d", &pos, &value);

    for(i = n; i >= pos; i--)
    {
        a[i] = a[i - 1];
    }

    a[pos - 1] = value;
    n++;

    printf("Array after insertion:");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    // Deletion
    printf("\nEnter position to delete:");
    scanf("%d", &pos);

    for(i = pos - 1; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }

    n--;

    printf("\nArray after deletion:");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

Enter n: 5
Enter elements: 10 20 30 40 50
Enter position and value: 3 25
Enter position to delete: 2
Array after insertion: 10 20 25 30 40 50
Array after deletion: 10 25 30 40 50
