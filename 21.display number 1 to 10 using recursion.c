//WAP to display all the numbers from 1 to 10 using recursion/stack
#include<stdio.h>
void display(int num)
{

    if(num>10)
        return;
        printf("%d\n",num);
        display(num+1);

}
int main()
{
    int i=1;
    display(i);
    return 0;
}
