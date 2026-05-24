//WAP to print a table of any number
#include<stdio.h>
int main()
{
    int i,num,table;
    printf("Enter the number: ");
    scanf("%d",&num);
    for(i=1;i<=10;i++)
    {
        table=num*i;
        printf("%d\n",table);
    }
}
