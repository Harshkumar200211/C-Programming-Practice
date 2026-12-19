#include<stdio.h>
#include<string.h>
int main()
{
    int i;
    char n[100];
    printf("Enter a number: ");
    scanf("%99s",n);
    int start=n[0]=='+'?1:0,found=0;
    for(i=start;n[i];i++)
    {
        if(n[i]<'0' || n[i]>'9')
        {
            return 1;
        }
        if(n[i]=='0' && i>start)
        {
            found=1;
        }
    }
    printf("%s\n",found?"Duck number":"Not duck number");
    return 0;
}
