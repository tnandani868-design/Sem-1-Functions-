//Recursive Function

// Sum of natural no.
// sum= n + (n-1) + (n-2)+.......+1

#include<stdio.h>

int sum_of_natural_no(int);

int main()
{
    int sum, n;
    
    printf("Enter the value of n: ");
    scanf("%d", &n);

    sum = sum_of_natural_no(n);

    printf("\n The sum is %d", sum);

    return 0;
}

int sum_of_natural_no(int n)
{
    if (n==0)       //base case (stopping criteria)
        return 0;
    else            // recursive case
        return n + sum_of_natural_no(n-1);
}