#include<limits.h>
#include<stdio.h>
int main()
{
    int i;
    int a[5],max=INT_MIN,second=INT_MIN;
    printf("Enter array elements: ");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<5;i++)
    {
        if(a[i]>max)
        {
            second=max;
            max=a[i];
        }
        else if(a[i]>second && a[i]<max)
        {
            second=a[i];
        }
    }
    if(second==INT_MIN)
    {
        printf("No distinct second largest\n");
    }
    else
    {
        printf("Second largest=%d\n",second);
    }
    return 0;
}
