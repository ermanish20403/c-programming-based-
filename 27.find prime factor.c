//WAP to find the prime factors of the numbers.
#include<stdio.h>
int main()
{
 int num;
 printf("Enters the numbers:");
 scanf("%d",&num);
 for(int i=1;i<=num;i++)
 {
     if(num%i==0)
     {
         printf(" %d\n",i);
     }
 }
}
