#include<stdio.h>
#include<string.h>
int main()
{
    char a[100],b[100];
    printf("Enter string input: ");
    fgets(a,sizeof(a),stdin);
    fgets(b,sizeof(b),stdin);
    a[strcspn(a,"\n")]=0;
    b[strcspn(b,"\n")]=0;
    printf("%s\n",strcmp(a,b)==0?"Equal":"Not equal");
    return 0;
}
