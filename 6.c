//power x^n...

#include<stdio.h>

int power(int, int);

int main()
{
    int x, n, result;

    printf("Enter the value of x and n:");
    scanf("%d%d", &x, &n);

    result= power(x,n);

    printf("\nThe result is %d",result);

    return 0;
}

int power(int base, int exp)
{
    if (exp==0)
        return 1;
    else
        return base * power(base,exp-1);
}