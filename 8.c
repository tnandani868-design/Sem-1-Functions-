/*
    WAP to find the sum of numbers from 1 to 50 using Recursive function.
*/

#include<stdio.h>

int sum_of_numbers(int);

int main()
{
    int num=50, sum;

    sum = sum_of_numbers(num);

    printf("\n The sum is %d", sum);

    return 0;
}

int sum_of_nunbers(int n)
{
    if (n==0)       // base case /stopping criteria
    {
        return 0;
    }
    else             // recursive case
    {
        return n + sum_of_numbers(n-1);
    }
}
