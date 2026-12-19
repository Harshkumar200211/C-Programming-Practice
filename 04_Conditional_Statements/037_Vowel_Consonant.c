#include<stdio.h>
int main()
{
    char ch;
    printf("Enter alphabet: ");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z')
    {
        ch+=32;
    }
    if(ch<'a' || ch>'z')
    {
        printf("Not an alphabet\n");
    }
    else if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
    {
        printf("Vowel\n");
    }
    else
    {
        printf("Consonant\n");
    }
    return 0;
}
