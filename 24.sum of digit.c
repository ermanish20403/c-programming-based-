//WAP to sum of digit.
#include<stdio.h>
int main()
{
    int sum=0,n,temp;
    printf("Enters the numbers:");
    scanf("%d",&n);
  while(n!=0)
  {
    temp=n%10;
    sum=sum+temp;
    n=n/10;
  }
  printf("sum of digits is %d",sum);
}
