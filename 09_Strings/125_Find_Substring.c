#include<stdio.h>
#include<string.h>
int main()
{
    char text[200],key[100];
    printf("Enter string input: ");
    fgets(text,sizeof(text),stdin);
    fgets(key,sizeof(key),stdin);
    text[strcspn(text,"\n")]=0;
    key[strcspn(key,"\n")]=0;
    printf("%s\n",strstr(text,key)?"Found":"Not found");
    return 0;
}
