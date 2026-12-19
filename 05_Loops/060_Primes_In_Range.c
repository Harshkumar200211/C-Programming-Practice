#include<stdio.h>
int main()
{
    int n,d;
    int start,end;
    printf("Enter a number or range: ");
    scanf("%d%d",&start,&end);
    for(n=start;n<=end;n++)
    {
        int prime=n>=2;
        for(d=2;d*d<=n && prime;d++)
        {
            if(n%d==0)
            {
                prime=0;
            }
        }
        if(prime)
        {
            printf("%d ",n);
        }
    }
    printf("\n");
    return 0;
}
