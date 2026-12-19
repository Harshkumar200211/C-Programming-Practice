#include<stdio.h>
#include<string.h>
int main()
{
    int i;
    char s[100];
    printf("Enter string input: ");
    fgets(s,sizeof(s),stdin);
    size_t n=strcspn(s,"\n");
    for(i=(int)n-1;i>=0;i--)
    {
        putchar(s[i]);
    }
    putchar('\n');
    return 0;
}
