#include<stdio.h>
int main()
{
    int i;
    int a[5],key,l=0,r=4,mid;
    printf("Enter array elements: ");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    scanf("%d",&key);
    while(l<=r)
    {
        mid=l+(r-l)/2;
        if(a[mid]==key)
        {
        }
        if(a[mid]<key)
        {
            l=mid+1;
        }
        else
        {
            r=mid-1;
        }
    }
    if(l<=r)
    {
        printf("Found at index%d\n",mid);
    }
    else
    {
        printf("Not found\n");
    }
    return 0;
}
