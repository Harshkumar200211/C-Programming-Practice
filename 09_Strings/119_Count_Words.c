#include<ctype.h>
#include<stdio.h>
int main()
{
    int i;
    char s[300];
    int words=0,in=0;
    printf("Enter string input: ");
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i];i++)
    {
        if(isspace((unsigned char)s[i]))
        {
            in=0;
        }
        else if(!in)
        {
            words++;
            in=1;
        }
    }
    printf("Words=%d\n",words);
    return 0;
}
