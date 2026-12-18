5) Write a C Program to Left rotate an array and also Right rotate an array.

Constraints:
1<= N <= 1000
Input Format:
Line 1: N. Line 2: N integers. Line 3: number of positions k to rotate (k>= 0).
Output Format:
Print the left rotated array on the first line and the right rotated array on the second line

Solution Code :

#include <stdio.h>

int main()
{
    int a[100], n, i, temp;

    printf("Enter n:");
    scanf("%d", &n);

    printf("Enter elements:");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Left Rotation
    temp = a[0];

    for(i = 0; i < n-1; i++)
    {
        a[i] = a[i+1];
    }

    a[n-1] = temp;

    printf("Left rotation:");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    // Right Rotation
    temp = a[n-1];

    for(i = n-1; i > 0; i--)
    {
        a[i] = a[i-1];
    }

    a[0] = temp;

    printf("\nRight rotation:");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

output :
Enter n: 5
Enter elements: 1 2 3 4 5
Left rotation: 2 3 4 5 1
Right rotation: 1 2 3 4 5
