//WAP to calculate power of the number
#include<stdio.h>
int main()
{
    int base,power,i;
    long long result=1;
    printf("Enter the base");
    scanf("%d",&base);
    printf("Enter the power");
    scanf("%d",&power);
    for(i=1;i<=power;i++)
    {
    result=result*base;
    }
    printf("Power of the number is %d",result);
}
