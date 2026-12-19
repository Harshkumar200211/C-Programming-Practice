#include<stdio.h>
int main()
{
    FILE*fp=fopen("sample.txt","r");
    if(!fp)
    {
        return 1;
    }
    long count=0;
    int ch;
    while((ch=fgetc(fp))!=EOF)
    {
        count++;
    }
    fclose(fp);
    printf("Characters=%ld\n",count);
    return 0;
}
