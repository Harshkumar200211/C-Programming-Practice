#include<stdio.h>
int main()
{
    int i;
    int a[11],n,pos,value;
    printf("Enter array elements: ");
    scanf("%d",&n);
    if(n<0 || n>=10)
    {
        return 1;
    }
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    scanf("%d%d",&pos,&value);
    if(pos<0 || pos>n)
    {
        return 1;
    }
    for(i=n;i>pos;i--)
    {
        a[i]=a[i-1];
    }
    a[pos]=value;
    n++;
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
    return 0;
}
