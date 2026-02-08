//Functions
/*
   2022 Fall qno.4a
   Wap tp find the are of circle using a function that takes radius of a circle as an
   argument and return the area to the calling function

   Area = PI * r * r

*/

#include<stdio.h>
#define PI 3.14
//Function declaration/ prototype

float area_of_circle(float);

int main()
{
    float area, radius;

    printf("Enter the radius of circle: ");
    scanf("%f",&radius);

    //Function call
    area = area_of_circle(radius);
    
    printf("\n The area of circle is %f", area);

    return 0;

}

// Function definition

float area_of_circle(float r)
{
    return PI *r *r;
}