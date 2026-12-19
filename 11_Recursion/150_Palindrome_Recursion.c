#include<stdio.h>
int palindrome(char s[],int l,int r)
{
    if(l>=r)
    {
        return 1;
    }
    if(s[l]!=s[r])
    {
        return 0;
    }
    return palindrome(s,l+1,r-1);
}
int main()
{
    char s[100];
    int n=0;
    printf("Enter input values: ");
    fgets(s,sizeof(s),stdin);
    while(s[n] && s[n]!='\n')
    {
        n++;
    }
    puts(palindrome(s,0,n-1)?"Palindrome":"Not palindrome");
    return 0;
}
