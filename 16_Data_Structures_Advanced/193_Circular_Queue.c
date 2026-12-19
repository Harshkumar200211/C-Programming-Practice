#include<stdio.h>
#define SIZE 5
int main()
{
    int q[SIZE],f=-1,r=-1,ch,v;
    do
    {
        printf("1.Enqueue 2.Dequeue 3.Display 0.Exit: ");
        scanf("%d",&ch);
        if(ch==1)
        {
            if((r+1)%SIZE==f)
            {
                puts("Full");
            }
            else
            {
                scanf("%d",&v);
                if(f==-1)
                {
                    f=0;
                }
                r=(r+1)%SIZE;
                q[r]=v;
            }
        }
        else if(ch==2)
        {
            if(f==-1)
            {
                puts("Empty");
            }
            else
            {
                printf("Removed=%d\n",q[f]);
                if(f==r)
                {
                    f=r=-1;
                }
                else
                {
                    f=(f+1)%SIZE;
                }
            }
        }
        else if(ch==3 && f!=-1)
        {
            int i=f;
            while(1)
            {
                printf("%d ",q[i]);
                if(i==r)
                {
                }
                i=(i+1)%SIZE;
            }
            printf("\n");
        }
    }while(ch!=0);
    return 0;
}
