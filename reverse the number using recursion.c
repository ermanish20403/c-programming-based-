//WAP to reverse a given number using function recursion /stack.
#include<stdio.h>
int rev = 0;
void reversenumber(int n)
{

    if(n==0)
       return;

    rev=rev*10+n%10;
    reversenumber(n/10);
}
int main()
{
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    reversenumber(num);
    printf("Reverse number is %d",rev);
    return 0;
}
