6) Write a program in C to print all unique elements in an array.
Constraints:
1 <= N <= 1000
-10^3 <= arr[i] <= 10^3
Unique element = an element that appears exactly once in the array.
Input Format:
First line: integer N. Second line: N space-separated integers.
Output Format:
Print all elements that occur exactly once (in input order), or 'No unique elements'.

Solution Code:
#include <stdio.h>

int main()
{
    int n, a[100], i, j, count;

    printf("Enter n:");
    scanf("%d", &n);

    printf("Enter elements:");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        count = 0;

        for(j = 0; j < n; j++)
        {
            if(a[i] == a[j])
            {
                count++;
            }
        }

        if(count == 1)
        {
            printf("%d ", a[i]);
        }
    }

    return 0;
}

output :
Enter n: 7
Enter elements: 1 2 2 3 4 4 5
1 3 5
