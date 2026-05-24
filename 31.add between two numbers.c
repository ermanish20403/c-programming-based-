//WAP to add between any two numbers using loop
#include<stdio.h>
int main()
{
    int first,second,sum=0,i;
    printf("Enter the 1st number:");
    scanf("%d",&first);
    printf("Enter the 2nd number:");
    scanf("%d",&second);
    if(first>second)
    {
        for(i=second+1;i<first;i++)
        {
            sum=sum+i;
        }
        printf("Sum between two numbers is %d",sum);
    }
    else
    {
        for(i=first+1;i<second;i++)
        {
            sum=sum+i;
        }
        printf("Sum between two numbers is %d",sum);
    }
}
