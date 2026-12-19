#include<stdio.h>
int main()
{
    int i;
    int a[5],key,pos=-1;
    printf("Enter array elements: ");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    scanf("%d",&key);
    for(i=0;i<5;i++)
    {
        if(a[i]==key)
        {
            pos=i;
        }
    }
    if(pos==-1)
    {
        printf("Not found\n");
    }
    else
    {
        printf("Found at index%d\n",pos);
    }
    return 0;
}
