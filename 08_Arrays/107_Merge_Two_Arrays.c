#include<stdio.h>
int main()
{
    int i;
    int a[3],b[3],c[6];
    printf("Enter array elements: ");
    for(i=0;i<3;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<3;i++)
    {
        scanf("%d",&b[i]);
    }
    for(i=0;i<3;i++)
    {
        c[i]=a[i];
        c[i+3]=b[i];
    }
    for(i=0;i<6;i++)
    {
        printf("%d ",c[i]);
    }
    printf("\n");
    return 0;
}
