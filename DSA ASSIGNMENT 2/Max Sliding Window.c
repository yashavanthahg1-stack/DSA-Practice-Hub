14) You are given an array of integers nums, there is a sliding window of size which is moving from the very left of the array to the very right. 
You can only see the k numbers in the window. Each time the sliding window moves right by one position
solution :
#include <stdio.h>

int main()
{
    int n, k;

    printf("Enter array size: ");
    scanf("%d", &n);

    if(n <= 0)
        return 0;

    int nums[n];

    printf("Enter array elements: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    printf("Enter window size: ");
    scanf("%d", &k);

    if(k <= 0 || k > n)
    {
        printf("Invalid window size");
        return 0;
    }

    printf("Maximum elements: ");

    for(int i = 0; i <= n - k; i++)
    {
        int max = nums[i];

        for(int j = i + 1; j < i + k; j++)
        {
            if(nums[j] > max)
            {
                max = nums[j];
            }
        }

        printf("%d ", max);
    }

    return 0;
}


output :
Enter array size: 8
Enter array elements: 1 3 -1 -3 5 3 6 7
Enter window size: 3
Maximum elements: 3 3 5 5 6 7
