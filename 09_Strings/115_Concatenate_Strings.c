#include<stdio.h>
#include<string.h>
int main()
{
    char a[200],b[100];
    printf("Enter string input: ");
    fgets(a,sizeof(a),stdin);
    fgets(b,sizeof(b),stdin);
    a[strcspn(a,"\n")]=0;
    b[strcspn(b,"\n")]=0;
    if(strlen(a)+strlen(b)<sizeof(a))
    {
        strcat(a,b);
        puts(a);
    }
    else
    {
        puts("Combined string too long");
    }
    return 0;
}
