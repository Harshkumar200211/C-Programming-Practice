#include<stdio.h>
int main()
{
    int i;
    int a[5],min;
    printf("Enter array elements: ");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    min=a[0];
    for(i=1;i<5;i++)
    {
        if(a[i]<min)
        {
            min=a[i];
        }
    }
    printf("Smallest=%d\n",min);
    return 0;
}
