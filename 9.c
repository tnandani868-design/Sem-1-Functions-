/*   MIX question
       2023 spring 
       WAP to pass the elements of an array to a fuction using pointer
       and use the function to find the sum of the elements and print the sum.
*/

#include<stdio.h>
#define SIZE 5

void sum_of_element(int*);

int main()
{
    int num[]={11, 22, 33, 44, 55};
    int *ptr = num;            //dont keep &num   array is itself a pointer

    sum_of_element(ptr);
    
    return 0;
}

void sum_of_element(int *arr)
{
    int sum = 0, i;

    for (i=0; i<SIZE; i++)
    {
        sum = sum + *(arr+i);  //arr[i]
    }
    printf("\nThe sum is %d", sum);
 
}