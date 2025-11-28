#include<stdio.h>
int main()
{
    int s,m,h;
    scanf("%d%d%d",&h,&m,&s);
    if(s==60)
        {
            s=0;
            m++;

        }else if(m==60)
        {
            m=0;
            h++;
        }else if(h==24)
        {
            h=0;
        }printf("%d:%d:%d",h,m,s);
    }


