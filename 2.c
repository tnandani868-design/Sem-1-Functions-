// Factorial

#include<stdio.h>

long factorial(int);

int main()
{
    int n;
    long fact;
    
    printf("Enter the value of n: ");
    scanf("%d", &n);

    fact = factorial(n);

    printf("\n The fact is %ld", fact);

    return 0;
}

long factorial(int n)
{
    if (n==0)       //base case (stopping criteria)  // if(n==1 ||n==0)
        return 1;
    else            // recursive case
        return (n * factorial(n-1));
}