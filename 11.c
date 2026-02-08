/*
    2020 Fall
    Write a user defined function to find the sum of elements of m*n matrix and finally
    return the sum to the calling function.
*/

#include<stdio.h>

int sum_of_element(int mat[][3], int, int);

int main()
{
    int m, n = 3, i, j, sum;

    printf("Enter the value of m (columns fixed as 3): ");
    scanf("%d", &m);

    int matrix[m][3];

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Enter the element: ");
            scanf("%d", &matrix[i][j]);
        }
    }

    sum = sum_of_element(matrix, m, 3);

    printf("The sum is %d", sum);

    return 0;
}

int sum_of_element(int arr[][3], int r, int c)
{
    int i, j, sum = 0;

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            sum = sum + arr[i][j];
        }
    }

    return sum;
}
