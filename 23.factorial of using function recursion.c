//WAP to find the factorial of the any numbers using function Recursion.
#include<stdio.h>
int factorial(int num)
{
    if(num==0||num==1)
        return 1;

   else
    return num*factorial(num-1);

}
int main()
{
  int x,fact;
  printf("Enters the numbers");
  scanf("%d",&x);
  fact=factorial(x);
  printf("Factorial is %d",fact);

}
