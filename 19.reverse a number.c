//WAP to reverse the given number

#include<stdio.h>
int main()
{
    int num,temp,reverse;
    printf("Enter the three digit number:");
    scanf("%d",&num);
    temp=num%10; //=3
    num=num/10; //=12
    reverse=temp;//3
    temp=num%10; //2
    num=num/10; //1
    reverse=reverse*10+temp;
    reverse=reverse*10+num;
    printf("Reverse number is %d",reverse);

}
