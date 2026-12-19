#include<ctype.h>
#include<stdio.h>
int main()
{
    int i;
    char s[200];
    int count=0;
    printf("Enter string input: ");
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i];i++)
    {
        if(isdigit((unsigned char)s[i]))
        {
            count++;
        }
    }
    printf("Digits=%d\n",count);
    return 0;
}
