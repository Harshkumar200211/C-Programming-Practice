#include<stdio.h>
int add(int a,int b)
{
    return a+b;
}
int main()
{
    int x,y;
    printf("Enter function input values: ");
    scanf("%d%d",&x,&y);
    printf("Sum=%d\n",add(x,y));
    return 0;
}
