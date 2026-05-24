//WAP to reverse and sum of the the given number
#include<stdio.h>
int main()
{
    int num,x,sum=0;
    printf("Enter the three digits number");
    scanf("%d",&num);
    while(num>0)
    {
        x=num%10;
        num=num/10;
        sum=sum+x;
        printf("%d",x);
    }
    printf("\n");
    printf("Sum of the digits is %d",sum);
}
