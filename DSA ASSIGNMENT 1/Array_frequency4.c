4) Write a C Program to Count frequency of each element.
Constraints:
1<=N<=1000
-10^9 <= arr[i] <= 10^9

solution :
#include <stdio.h>

int main()
{
    int a[100], n, i, j, count;

    printf("Enter n:");
    scanf("%d", &n);

    printf("Enter elements:");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n; i++)
    {
        count = 1;

        if(a[i] == -1)
            continue;

        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                count++;
                a[j] = -1;
            }
        }

        printf("%d occurs %d times\n", a[i], count);
    }

    return 0;
}


output :
Enter n: 7
Enter elements: 1 2 2 3 1 2 4
1 occurs 2 times
2 occurs 3 times
3 occurs 1 times
4 occurs 1 times
