#include<stdio.h>
int main()
{
    FILE*fp=fopen("sample.txt","w");
    if(!fp)
    {
        return 1;
    }
    fprintf(fp,"Learning C file handling.\n");
    fclose(fp);
    puts("Data written");
    return 0;
}
