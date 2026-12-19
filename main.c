#include <stdio.h>
#include <string.h>

#define MAX_STACK 100

int main(void)
{
    int q;
    int i;
    char cmd[10];
    if (scanf("%d", &q) != 1) return 0;

    int stack[MAX_STACK];
    int sp = 0;

    /* TODO: q 個のコマンド (push / pop / top) を読み込んで処理する */
    for(i=0;i<q;i++)
        {
scanf("%9s",cmd);
    if(strcmp(cmd, "push")==0)
    {
        scanf("%d",&stack[sp]);
        sp = sp + 1;
    }
    else if(strcmp(cmd, "pop")==0)
    {
        if(sp>0)
        {
              printf("%d\n",stack[sp-1]);
              sp = sp - 1;
            
        }
        else
        {
             printf("Empty\n");
        }
    }
    else if(strcmp(cmd, "top")==0)
     {
        if(sp>0)
        {
         printf("%d\n",stack[sp-1]);
     }
        else
     {
        printf("Empty\n");
     }
        }
        }
        return 0;
}
