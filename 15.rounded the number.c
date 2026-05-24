//WAP that round a floating point number to indicate decimal place number 17.457 would yield the value 17.46  when it rounded off to 2 decimal places.
#include<stdio.h>
int main()
{
    float num=17.457,rounded;
    rounded=((int)(num*100+0.3))/100.0;
    printf("Rounded value=%.2f\n",rounded);
    return 0;
}
