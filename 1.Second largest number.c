//WAP to find second largest number using an array
#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the three numbers: ");
    scanf("%d %d %d",&a,&b,&c);
    if(b>a)
    {
        if(b>c)
            printf("Second is largest");
        else
            printf("Third is largest");
    }
    else if(b>c)
    {
        if(b>a)
            printf("Second is largest");
        else
            printf("First is largest");
    }
}
