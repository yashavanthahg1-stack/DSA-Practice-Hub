1) Write a C Program to remove duplicate elements in array.

Constraints:

1<=N<=1000

-10^9 <= arr[i] <= 10^9

Input Format:

First line: integer N. Second line: N space-separated integers.

Output Format:
solution :

#include <stdio.h>

int main()
{
    int a[100],n, i, j, k;

    printf("Enter n:");
    scanf("%d", &n);

    printf("Enter elements:");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                for(k = j; k < n - 1; k++)
                {
                    a[k] = a[k + 1];
                }

                n--;
                j--;
            }
        }
    }

    printf("Array after deleting duplicates:");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

output :
Enter n: 7
Enter elements: 1 2 2 3 4 4 5
Array after deleting duplicates: 1 2 3 4 5
