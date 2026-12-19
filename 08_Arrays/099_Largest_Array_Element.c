#include<stdio.h>
int main()
{
    int i;
    int a[5],max;
    printf("Enter array elements: ");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    max=a[0];
    for(i=1;i<5;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }
    printf("Largest=%d\n",max);
    return 0;
}
