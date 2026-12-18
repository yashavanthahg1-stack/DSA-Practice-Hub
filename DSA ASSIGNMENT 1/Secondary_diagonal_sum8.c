8) Write a program in C to find the sum of the right diagonals of a matrix.

Constraints:
max value is 100
The input size chosen by the user must satisfy 1 <= size <= max to avoid running into Segmentation Faults or stack overflows
Input Format:
Line 1: size n of the n x n matrix. Next n lines: n integers each.
Output Format:
Print the sum of the elements on the right (secondary) diagonal.

Solution Code:
#include <stdio.h>

int main()
{
    int n, i, j, sum = 0;
    int a[100][100];

    printf("Enter n:");
    scanf("%d", &n);

    printf("Enter matrix:");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        sum = sum + a[i][n-1-i];
    }

    printf("Sum of diagonal matrix: %d", sum);

    return 0;
}

output :
Enter n: 3
Enter matrix:
1 2 3
4 5 6
7 8 9

Sum of diagonal matrix: 15
