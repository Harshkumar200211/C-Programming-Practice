#include<stdio.h>
int main()
{
    int n=42;
    int*p=&n;
    int**pp=&p;
    printf("Value=%d\n",**pp);
    return 0;
}
