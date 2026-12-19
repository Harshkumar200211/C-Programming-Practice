#include<stdio.h>
int main()
{
    int i;
    int n;
    printf("Enter a number or range: ");
    scanf("%d",&n);
    for(i=1;i<=10;i++)
    {
        printf("%d x%d=%d\n",n,i,n*i);
    }
    return 0;
}
