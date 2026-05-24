//program to convert the temperature from degree centigrade to fahrenheit
#include<stdio.h>
int main()
{
    float c,f;
    printf("Enter the temperature in degree centigrade:");
    scanf("%f",&c);
    f=(9*c/5+32);
    printf("Temperature in fahrenheit is %f",f);
    return 0;
}
