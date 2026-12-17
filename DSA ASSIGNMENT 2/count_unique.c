
#include <stdio.h>

int main()
{
    int n, i, j;
    long long dp[20] = {0};

    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 0 || n > 19)
    {
        printf("Invalid input");
        return 0;
    }

    dp[0] = 1;

    for (i = 1; i <= n; i++)
    {
        for (j = 0; j < i; j++)
        {
            dp[i] += dp[j] * dp[i - j - 1];
        }
    }

    printf("Number of unique BSTs = %lld\n", dp[n]);

    return 0;
}


output code :

Enter n: 3
Number of unique BSTs = 5

Enter n: 5
Number of unique BSTs = 42