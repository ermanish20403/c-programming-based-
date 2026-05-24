//WAP to check the given number is palindrome or not using function recursion/stack.
#include<stdio.h>
int checkpalindrome(int num,int rev)
{

     if(num==0)
        return rev;

    return checkpalindrome(num/10,rev*10+num%10);
}
int main()
{
    int number,palindrome;
    printf("Enter the any number:");
    scanf("%d",&number);
   palindrome=checkpalindrome(number,0);
   if(number==palindrome)
    printf("%d is palindrome",palindrome);
   else
    printf("%d is not palindrome",palindrome);


}
