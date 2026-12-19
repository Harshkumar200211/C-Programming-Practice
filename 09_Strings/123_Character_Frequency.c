#include<stdio.h>
int main()
{
    int i;
    char s[200],key;
    int count=0;
    printf("Enter string input: ");
    fgets(s,sizeof(s),stdin);
    scanf("%c",&key);
    for(i=0;s[i];i++)
    {
        if(s[i]==key)
        {
            count++;
        }
    }
    printf("Frequency=%d\n",count);
    return 0;
}
