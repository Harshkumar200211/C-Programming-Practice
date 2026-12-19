#include<stdio.h>
void hanoi(int n,char from,char to,char aux)
{
    if(n==0)
    {
    }
    hanoi(n-1,from,aux,to);
    printf("Move disk%d from%c to%c\n",n,from,to);
    hanoi(n-1,aux,to,from);
}
int main()
{
    int n;
    scanf("%d",&n);
    if(n<1 || n>10)
    {
        return 1;
    }
    hanoi(n,'A','C','B');
    return 0;
}
