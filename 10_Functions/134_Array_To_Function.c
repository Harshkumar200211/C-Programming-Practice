#include<stdio.h>
int sumArray(int a[],int n)
{
    int i;
    int sum=0;
    for(i=0;i<n;i++)
    {
        sum+=a[i];
    }
    return sum;
}
int main()
{
    int a[]={2,4,6,8,10};
    printf("Sum=%d\n",sumArray(a,5));
    return 0;
}
