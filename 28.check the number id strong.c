//WAP to check the given number is armstrong or not.
#include<stdio.h>
int main()
{
    int num,sum=0,original,rem;
    printf("Enter the three digits numbers: ");
    scanf("%d",&num);
    original=num;
   while(num>0)
   {
    rem=num%10;
    sum=sum+(rem*rem*rem);
    num=num/10;
   }
   if(original=sum)
   {
       printf("Number is armstrong: %d",original);
   }
   else
    printf("Number is not armstrong");
}
