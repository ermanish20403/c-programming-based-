//WAP to sum of digits using function recursion.
#include<stdio.h>
int sumofdigit(int digit)
{
    if(digit==0)
        return 0;
       else
        return (digit%10)+sumofdigit(digit/10);
}
int main()
{
    int num,sum;
    printf("Enter the number digits: ");
    scanf("%d",&num);
    sum=sumofdigit(num);
    printf("sum of the digits is %d",sum);


}
