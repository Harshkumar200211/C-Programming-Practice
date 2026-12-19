#include<stdio.h>
int multiply(int a,int b)
{
    return a*b;
}
int main()
{
    int (*fn)(int,int)=multiply;
    printf("Product=%d\n",fn(6,7));
    return 0;
}
