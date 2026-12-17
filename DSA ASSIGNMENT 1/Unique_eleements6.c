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