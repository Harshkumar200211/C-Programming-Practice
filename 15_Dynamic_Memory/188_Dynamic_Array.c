#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i;
    int n;
    printf("Enter required values: ");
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
    long sum=0;
    for(i=0;i<n;i++)
    {
        sum+=a[i];
    }
    printf("Sum=%ld\n",sum);
    free(a);
    return 0;
}
