#include<ctype.h>
#include<stdio.h>
int main()
{
    char s[200];
    int v=0,c=0,i;
    printf("Enter string input: ");
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i];i++)
    {
        int ch=tolower((unsigned char)s[i]);
        if(ch>='a' && ch<='z')
        {
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
            {
                v++;
            }
            else
            {
                c++;
            }
        }
    }
    printf("Vowels=%d Consonants=%d\n",v,c);
    return 0;
}
