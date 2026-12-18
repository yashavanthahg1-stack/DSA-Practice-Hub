11) Find the Majority Element (Voting Pattern)
Problem Statement: Given an array arr[] of size N, find the Majority Element. A majority element is defined as an element that appears more than N/2 times in the array. If no such element exists, return-1.
Example: Input: arr[] = (2, 2, 1, 1, 2, 2. 4) Output: 2 (2 appears 4 times, which is greater than
7/2 = 3.5).

Constraints:
1<=N<= 10^5
-10^6 <= arr[i]<= 10^6
Input Format:
An integer N representing the size of the array. N integers representing the elements of the array

Output Format:

A single integer representing the majority element, or -1 if it does not exist.

Solution Code:
#include <stdio.h>
#include <stdlib.h>

int majorityElement(int a[], int n)
{
    int candidate = a[0], count = 0;

    for(int i = 0; i < n; i++)
    {
        if(count == 0)
            candidate = a[i];

        if(a[i] == candidate)
            count++;
        else
            count--;
    }

    count = 0;

    for(int i = 0; i < n; i++)
    {
        if(a[i] == candidate)
            count++;
    }

    if(count > n/2)
        return candidate;

    return -1;
}

int main()
{
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    if(n <= 0)
        return 1;

    int *a = malloc(n * sizeof(int));

    if(a == NULL)
        return 1;

    printf("Enter elements: ");

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int result = majorityElement(a, n);

    if(result == -1)
        printf("No majority element");
    else
        printf("Majority element = %d", result);

    free(a);

    return 0;
}

output :
Enter n: 7
Enter elements: 2 2 1 1 1 2 2
Majority element = 2
