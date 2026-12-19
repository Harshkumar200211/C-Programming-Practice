#include<stdio.h>
int add(int a,int b)
{
    return a+b;
}
int main()
{
    int (*operation)(int,int)=add;
    printf("Sum=%d\n",operation(4,7));
    return 0;
}
