#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i;
    int n;
    printf("Enter input values: ");
    scanf("%d",&n);
    if(n<1 || n>100)
    {
        return 1;
    }
    int*a=malloc(n*sizeof(int));
    if(!a)
    {
        return 1;
    }
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
    free(a);
    return 0;
}
