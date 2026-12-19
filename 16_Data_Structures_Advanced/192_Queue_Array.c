#include<stdio.h>
#define SIZE 5
int main()
{
    int i;
    int q[SIZE],front=0,rear=-1,ch,v;
    do
    {
        printf("1.Enqueue 2.Dequeue 3.Display 0.Exit: ");
        scanf("%d",&ch);
        if(ch==1)
        {
            if(rear==SIZE-1)
            {
                puts("Queue full");
            }
            else
            {
                scanf("%d",&v);
                q[++rear]=v;
            }
        }
        else if(ch==2)
        {
            if(front>rear)
            {
                puts("Queue empty");
            }
            else
            {
                printf("Removed=%d\n",q[front++]);
            }
        }
        else if(ch==3)
        {
            for(i=front;i<=rear;i++)
            {
                printf("%d ",q[i]);
            }
            printf("\n");
        }
    }while(ch!=0);
    return 0;
}
