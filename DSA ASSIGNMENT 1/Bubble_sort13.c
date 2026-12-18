13) Sort an Array (Bubble Sort Pattern)
Problem Statement: Given an unsorted array arr[] of size N, rearrange its elements so that they are sorted in ascending order (from smallest to largest).
Constraints:
1<= N <= 10^4
-10^5 <= arr[i] <= 10^5
Input Format:
An integer N representing the size of the array. N unsorted integers,
Output Format:
Print the elements of the sorted array on a single line, separated by spaces.

Solution Code:

#include <stdio.h>

int main()
{
    int n, a[1000];

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(int i = 0; i < n-1; i++)
    {
        int swapped = 0;

        for(int j = 0; j < n-i-1; j++)
        {
            if(a[j] > a[j+1])
            {
                int t = a[j];
                a[j] = a[j+1];
                a[j+1] = t;

                swapped = 1;
            }
        }

        if(!swapped)
            break;
    }

    printf("Sorted array: ");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

output :
5
64 34 25 12 22
Sorted array: 12 22 25 34 64
