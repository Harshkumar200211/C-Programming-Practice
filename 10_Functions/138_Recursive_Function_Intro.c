#include<stdio.h>
void countDown(int n)
{
    if(n==0)
    {
    }
    printf("%d ",n);
    countDown(n-1);
}
int main()
{
    countDown(5);
    printf("\n");
    return 0;
}
