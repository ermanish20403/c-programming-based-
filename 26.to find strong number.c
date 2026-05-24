//find strong numbers or not
#include<stdio.h>
int main()
{
	int a,b,c,d,fact1=1,i=1;
	printf("Enter the three numbers: ");
	scanf("%d %d %d %d",&a,&b,&c,&d);
	for(i=1;i<=a;i++)
	{
		fact=fact*i;
	}
	int fact2=1;
	for(i=1;i<=b;i++)
	{
	    fact2=fact2*1;	
	}
	int fact3=1;
		for(i=1;i<=c;i++)
		{
			fact3=fact3*i;
		}
	int fact4=1;
		for(i=1;i<=d;i++)
		{
			fact4=fact4*i;
		}
		
	if(fact1+fact2+fact3==fact4)
		printf("Number is strong %d",fact4);
	else
		printf("Number is not strong");	
	
}
