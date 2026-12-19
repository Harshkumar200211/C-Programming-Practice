#include<stdio.h>
void change(int x)
{
    x=100;
    printf("Inside=%d\n",x);
}
int main()
{
    int a=10;
    change(a);
    printf("Outside=%d\n",a);
    return 0;
}
