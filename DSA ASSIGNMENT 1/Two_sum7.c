7) You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target. You may assume that each input would have exactly one solution, and you may not use the same element twice. You can return the answer in any order.

Constraints:
2 nums.length <= 10^4
-10*9 = nums[i] <= 10^9
-10^9 target <= 10^9
Only one valid answer exists.
Example 1: nums [2.7.11.15), target = 9-> [0,1]
Example 2: nums [3.2.4]. target=6-> [1.2] Example 3: nums [3.3], target=6>[0,1]
Input Format:
Line 1: N (size of nums). Line 2. N integers. Line 3: target.
Output Format:
Print the two indices in the form [ij

Solution Code:
#include <stdio.h>

int main()
{
    int n, i, j, target;
    int nums[100];

    printf("Enter n:");
    scanf("%d", &n);

    printf("Enter elements:");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    printf("Enter target:");
    scanf("%d", &target);

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(nums[i] + nums[j] == target)
            {
                printf("(%d, %d)\n", i, j);
            }
        }
    }

    return 0;
}

output :
Enter n: 5
Enter elements: 2 7 11 15 3
Enter target: 9
(0, 1)
