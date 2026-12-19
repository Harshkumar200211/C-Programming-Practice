#include<ctype.h>
#include<stdio.h>
int main()
{
    FILE*fp=fopen("sample.txt","r");
    if(!fp)
    {
        return 1;
    }
    int ch,words=0,lines=0,in=0,has=0;
    while((ch=fgetc(fp))!=EOF)
    {
        has=1;
        if(ch=='\n')
        {
            lines++;
        }
        if(isspace((unsigned char)ch))
        {
            in=0;
        }
        else if(!in)
        {
            words++;
            in=1;
        }
    }
    if(has && ch!='\n')
    {
        lines++;
    }
    fclose(fp);
    printf("Words=%d Lines=%d\n",words,lines);
    return 0;
}
