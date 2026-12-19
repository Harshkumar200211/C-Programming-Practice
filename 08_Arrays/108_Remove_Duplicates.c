#include<stdio.h>
int main()
{
    int i,j;
    int a[10],n;
    printf("Enter array elements: ");
    scanf("%d",&n);
    if(n<1 || n>10)
    {
        return 1;
    }
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        int duplicate=0;
        for(j=0;j<i;j++)
        {
            if(a[i]==a[j])
            {
                duplicate=1;
            }
        }
        if(!duplicate)
        {
            printf("%d ",a[i]);
        }
    }
    printf("\n");
    return 0;
}
