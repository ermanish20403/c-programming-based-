//WAP to find smallest of three integers,without using any comparison operators
#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the three numbers: ");
    scanf("%d %d %d",&a,&b,&c);
    if(b<a)
    {
        if(b<c)
            printf("%d is smallest",b);
        else
            printf("%d is smallest",c);
    }
    else if(b<c)
    {
        if(b<a)
            printf("%d is smallest",b);
        else
            printf("%d is smallest",a);
    }
    else
        printf("%d is smallest",c);
}
