#include<stdio.h>
int main()
{
    FILE*fp=fopen("sample.txt","a");
    if(!fp)
    {
        return 1;
    }
    fprintf(fp,"Appended line.\n");
    fclose(fp);
    puts("Data appended");
    return 0;
}
