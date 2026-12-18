9) Given an integer array arr of size N, find the contiguous subarray (containing at least one number) which has the largest sum and return its sum.

Constraints:
1<= N <= 10^5 (The array can hold up to 100,000 elements)
-10^4 <= arr[i] <= 10^4 (Individual elements fit within standard integer limits)
Input Format:
First line: integer N. Second line: N space-separated integers.
Output Format:
Print a single integer. the largest subarray sum.

Solution Code:
#include <stdio.h>

int main()
{
    int n, a[100], i;
    int currentSum, maxSum;

    printf("Enter n:");
    scanf("%d", &n);

    printf("Enter elements:");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    currentSum = a[0];
    maxSum = a[0];

    for(i = 1; i < n; i++)
    {
        if(currentSum + a[i] > a[i])
        {
            currentSum = currentSum + a[i];
        }
        else
        {
            currentSum = a[i];
        }

        if(currentSum > maxSum)
        {
            maxSum = currentSum;
        }
    }

    printf("Largest sum: %d", maxSum);

    return 0;
}

output :
Enter n: 9
Enter elements: -2 1 -3 4 -1 2 1 -5 4
Largest sum: 6
