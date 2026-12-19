#include<ctype.h>
#include<stdio.h>
int main()
{
    int i;
    char s[200];
    printf("Enter string input: ");
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i];i++)
    {
        if(!isspace((unsigned char)s[i]))
        {
            putchar(s[i]);
        }
    }
    return 0;
}
