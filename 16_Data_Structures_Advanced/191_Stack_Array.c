#include<stdio.h>
#define SIZE 5
int main()
{
    int i;
    int stack[SIZE],top=-1,choice,value;
    do
    {
        printf("1.Push 2.Pop 3.Display 0.Exit: ");
        scanf("%d",&choice);
        if(choice==1)
        {
            if(top==SIZE-1)
            {
                puts("Overflow");
            }
            else
            {
                scanf("%d",&value);
                stack[++top]=value;
            }
        }
        else if(choice==2)
        {
            if(top==-1)
            {
                puts("Underflow");
            }
            else
            {
                printf("Popped=%d\n",stack[top--]);
            }
        }
        else if(choice==3)
        {
            for(i=top;i>=0;i--)
            {
                printf("%d ",stack[i]);
            }
            printf("\n");
        }
    }while(choice!=0);
    return 0;
}
