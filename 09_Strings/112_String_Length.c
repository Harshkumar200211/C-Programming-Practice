#include<stdio.h>
#include<string.h>
int main()
{
    char s[100];
    printf("Enter a string: ");
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")]=0;
    printf("Length=%zu\n",strlen(s));
    return 0;
}
