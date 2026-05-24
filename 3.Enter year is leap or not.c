//WAP to enter year is leap or not
#include<stdio.h>
int main()
{
    int year;
    printf("Enter the years: ");
    scanf("%d",&year);
    if(year%100==0)
    {
        printf("This year is leap");
    }

    else if(year%4==0)
    {
       printf("This year is leap");
    }
    else
    {
         printf("This year is not leap");
    }
}
