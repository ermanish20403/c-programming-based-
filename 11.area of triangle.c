//WAP to find area of triangle
#include<stdio.h>
int main()
{
    float base,height,area;
    printf("Enters the base and height of the triangle: ");
    scanf("%f %f",&base,&height);
    area=base*height/2;
    printf("Area of triangle is %f",area);
}
