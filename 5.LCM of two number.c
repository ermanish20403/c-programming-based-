//WAP to calculate LCM of two numbers
#include<stdio.h>
int main()
{
    int a,b,i;
    printf("Enters two numbers");
    scanf("%d %d",&a,&b);
    for(i=1;i<=a*b;i++)
    {
        if(i%a==0 && i%b==0)
        {
            printf("LCM of two numbers is %d",i);
            break;
        }
    }
    return 0;
}
