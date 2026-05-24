//WAP to calculate the average of five subject and find the result
//average                 result

//>=60                    1st
//>=40                    2nd
//>=35                    3rd
// <35                    failed
#include<stdio.h>
int main()
{
    float mth,sci,eng,sst,hna,avg;
    printf("Enter the marks in math:");
    scanf("%f",&mth);
    printf("Enter the marks in science:");
    scanf("%f",&sci);
    printf("Enter the marks in english:");
    scanf("%f",&eng);
    printf("Enter the marks in Social science:");
    scanf("%f",&sst);
    printf("Enter the marks in hindi:");
    scanf("%f",&hna);
    avg=(mth+sci+eng+sst+hna)/5;
    if(mth&&sci&&eng&&sst&&hna>35)
    {
        if(avg>=60)
        printf("Result=1st");
        else if(avg>=40)
            printf("Result =2nd");
        else if(avg>=35)
            printf("Result =3rd");
        else
            printf("Result=Failed");
    }
    else
        printf("Result =failed");
}
