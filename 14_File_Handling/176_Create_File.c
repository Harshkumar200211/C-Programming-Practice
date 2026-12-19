#include<stdio.h>
int main()
{
    FILE*fp=fopen("sample.txt","w");
    if(!fp)
    {
        perror("sample.txt");
        return 1;
    }
    fclose(fp);
    puts("File created");
    return 0;
}
