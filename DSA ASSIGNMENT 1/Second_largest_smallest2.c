2) Write a C program to Find the second largest and second smallest element in the array.
Constraints:
2<=N<=1000-10^9 <= arr[i] <= 10^9
Second largest/smallest are DISTINCT values (duplicates of the max/min are not counted). At least 2 distinct values are needed.

solution :
#include <stdio.h>
#include <limits.h>

int main()
{
    int a[100], n, i;
    int max = INT_MIN, secondMax = INT_MIN;
    int min = INT_MAX, secondMin = INT_MAX;

    printf("Enter n:");
    scanf("%d", &n);

    printf("Enter elements:");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if(a[i] > max)
        {
            secondMax = max;
            max = a[i];
        }
        else if(a[i] > secondMax && a[i] != max)
        {
            secondMax = a[i];
        }

        if(a[i] < min)
        {
            secondMin = min;
            min = a[i];
        }
        else if(a[i] < secondMin && a[i] != min)
        {
            secondMin = a[i];
        }
    }

    if(secondMax == INT_MIN || secondMin == INT_MAX)
    {
        printf("Second largest and smallest not found");
    }
    else
    {
        printf("Second largest = %d\n", secondMax);
        printf("Second smallest = %d\n", secondMin);
    }

    return 0;
}

output :
Enter n: 6
Enter elements: 10 20 5 8 30 2
Second largest = 20
Second smallest = 5
