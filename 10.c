/*
     2022 Fall
     WAP to find the sum of two numbers using function with No Return Type but with Arguments
*/

#include<stdio.h>

void sum(int , int);

int main()
{
    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d",&num1, &num2);

    sum(num1,num2);
    return 0;
}

void sum (int n1, int n2)
{
    int result;
    result = n1+n2;

    printf("\n The sum of %d and %d is %d",n1, n2, result);
}