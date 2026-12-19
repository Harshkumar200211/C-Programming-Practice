#include<stdio.h>
int main()
{
    FILE*src=fopen("sample.txt","rb");
    if(!src)
    {
        return 1;
    }
    FILE*dst=fopen("copy.txt","wb");
    if(!dst)
    {
        fclose(src);
        return 1;
    }
    int ch;
    while((ch=fgetc(src))!=EOF)
    {
        fputc(ch,dst);
    }
    fclose(src);
    fclose(dst);
    puts("File copied");
    return 0;
}
