#include<ctype.h>
#include<stdio.h>
#include<string.h>
int main()
{
    char s[100];
    printf("Enter string input: ");
    fgets(s,sizeof(s),stdin);
    int l=0,r=(int)strcspn(s,"\n")-1,ok=1;
    while(l<r)
    {
        if(tolower((unsigned char)s[l])!=tolower((unsigned char)s[r]))
        {
            ok=0;
        }
        l++;
        r--;
    }
    puts(ok?"Palindrome":"Not palindrome");
    return 0;
}
