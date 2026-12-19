#include<stdio.h>
int main()
{
    int n,x,rev=0;
    printf("Enter a number or range: ");
    scanf("%d",&n);
    if(n<0)
    {
        printf("Not palindrome\n");
        return 0;
    }
    x=n;
    while(x)
    {
        rev=rev*10+x%10;
        x/=10;
    }
    printf("%s\n",n==rev?"Palindrome":"Not palindrome");
    return 0;
}
