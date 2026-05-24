//WAP to calculate the age if birth date is given
#include<stdio.h>
int main()
{
    int bdate,bmonth,byear;
    int crdate,crmonth,cryear,age;
    printf("Enter the DOB");
    scanf("%d %d %d",&bdate,&bmonth,&byear);
    printf("Enter the current date");
    scanf("%d %d %d",&crdate,&crmonth,&cryear);
    age=cryear-byear;
    if(crmonth<bmonth||(crmonth==bmonth&&crdate<bdate))
    {
        age--;
    }
    printf("My age is: %d",age);
}
