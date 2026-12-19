#include<stdio.h>
#include<string.h>
int main()
{
    char source[100],copy[100];
    printf("Enter string input: ");
    fgets(source,sizeof(source),stdin);
    source[strcspn(source,"\n")]=0;
    strcpy(copy,source);
    printf("Copy=%s\n",copy);
    return 0;
}
