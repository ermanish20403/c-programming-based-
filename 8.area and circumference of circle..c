//WAP to find area and circumference of circle
#include<stdio.h>
int main()
{
    float r,area,circumference;
    printf("Enter the radius of circle: ");
    scanf("%f",&r);
    area=22*r*r/7;
    printf("Area of the circle is %f\n",area);
    circumference=2*22*r/7;
    printf("circumference of the circle is %f",circumference);

}
