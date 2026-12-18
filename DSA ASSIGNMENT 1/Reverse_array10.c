10) Reverse an Array (Two-Pointer Pattern)
Problem Statement: Given an array arr[] of size N, write a program to reverse the array so that the first element becomes the last element, the second element becomes the second to last, and so on. The modification must be done in-place.
Constraints:
1<=N<= 10^6
-10^9 <= arr[i] <= 10^9
Input Format:
An integer N representing the array size. N space-separated integers representing elements of the array.
Output Format:
Print the array elements in reversed order, separated by spaces.

Solution Code:
#include <stdio.h>

int main()
{
    int n, a[100], i;
    int left, right, temp;

    printf("Enter n:");
    scanf("%d", &n);

    printf("Enter elements:");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    left = 0;
    right = n - 1;

    while(left < right)
    {
        temp = a[left];
        a[left] = a[right];
        a[right] = temp;

        left++;
        right--;
    }

    printf("Reversed array:");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

output :
Enter n: 5
Enter elements: 1 2 3 4 5
Reversed array: 5 4 3 2 1
