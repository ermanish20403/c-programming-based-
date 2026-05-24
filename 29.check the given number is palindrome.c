//WAP to check the given number is palindrome 121=121 1331=1331
#include<stdio.h>
int main()
{
int num,original,rem;
printf("Enter the numbers:");
scanf("%d",&num);
original=num;
while(num>0)
{
 rem=num%10;
 num=num/10;
 printf("%d",rem);
}
if(rem=original)
{
    printf("%d is Palindrome Number");
}
else
{
 printf("%d is not palindrome");
}
return 0;

}
