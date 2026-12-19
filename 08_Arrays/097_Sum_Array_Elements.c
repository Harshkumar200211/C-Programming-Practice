#include<stdio.h>
int main()
{
    int i;
    int a[5],sum=0;
    printf("Enter 5 array elements: ");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<5;i++)
    {
        sum+=a[i];
    }
    printf("Sum=%d\n",sum);
    return 0;
}
