//Write a c function that has three input which are integers.
//The function return true if the first number raised to the power of the  second number equals the third numbers.
#include<stdio.h>
int checkpower(int x,int y,int z)
{
    long long result =1;
    int i;
    for(i=1;i<=y;i++)
    {
        result=result*x;
    }
    if(result==z)
        return 1;
    else
        return 0;
}
int main()
{
    int a,b,c;
    printf("Enter the first number:");
    scanf("%d",&a);
    printf("Enter the second number:");
    scanf("%d",&b);
    printf("Enter the third number:");
    scanf("%d",&c);
    if (checkpower(a,b,c))
        printf("true\n");
    else
        printf("false\n");
    return 0;

}
