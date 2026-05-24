//WAP to factorial of the program.
#include<stdio.h>
int main()
{
    int num,i;
    long long fact=1;
    printf("Enter the numbers:");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
    {
       fact=fact*i;
    }
    printf("Factorial=%d",fact);
}

