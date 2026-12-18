15) You are given an array of integers nums and an integer limit. Return the size of the longest non-empty 
subarray such that the absolute difference between every pair of elements in this subarray is less than or equal to limit.
#include <stdio.h>

int main()
{
    int n, limit;

    printf("Enter array size: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter array elements: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    printf("Enter limit: ");
    scanf("%d", &limit);

    int maxDeque[n], minDeque[n];

    int maxFront = 0, maxRear = -1;
    int minFront = 0, minRear = -1;

    int left = 0, maxLength = 0;

    for(int right = 0; right < n; right++)
    {
        while(maxRear >= maxFront &&
              nums[maxDeque[maxRear]] < nums[right])
        {
            maxRear--;
        }

        maxDeque[++maxRear] = right;

        while(minRear >= minFront &&
              nums[minDeque[minRear]] > nums[right])
        {
            minRear--;
        }

        minDeque[++minRear] = right;

        while((long long)nums[maxDeque[maxFront]] -
              nums[minDeque[minFront]] > limit)
        {
            if(maxDeque[maxFront] == left)
                maxFront++;

            if(minDeque[minFront] == left)
                minFront++;

            left++;
        }

        int length = right - left + 1;

        if(length > maxLength)
            maxLength = length;
    }

    printf("Longest subarray length = %d\n", maxLength);

    return 0;
}


output :

Enter array size: 8
Enter array elements: 10 1 2 4 7 2 5 6
Enter limit: 5

Longest subarray length = 4
