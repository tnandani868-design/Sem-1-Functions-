// Fibonacci series up  to n terms using recursive function
// 0 1 1 2 3 5 8 13 ...
#include<stdio.h>

int fibo(int);

int main()
{
    int n, i;

    printf("Enter n:");
    scanf("%d",&n);

    printf("Fibonacci series upto %d terms:\n",n);

    for (i=0; i<n; i++)
    {
        printf("%d\n",fibo(i));
    }
    return 0;
}

int fibo(int n)
{
    
}
