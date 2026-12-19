#include<stdio.h>
int search(int a[],int l,int r,int key)
{
    if(l>r)
    {
        return-1;
    }
    int m=l+(r-l)/2;
    if(a[m]==key)
    {
        return m;
    }
    if(a[m]<key)
    {
        return search(a,m+1,r,key);
    }
    return search(a,l,m-1,key);
}
int main()
{
    int a[]={2,4,6,8,10},key;
    printf("Enter input values: ");
    scanf("%d",&key);
    printf("Index=%d\n",search(a,0,4,key));
    return 0;
}
