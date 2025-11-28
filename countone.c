#include<stdio.h>
int main()
{
    int num,count=0;
    printf("Enter a number:");
    scanf("%d",&num);
    while(num>0)
    {
        if(num&1)
        {
            count++;
        }
        num=num>>1;
    }
    printf("Count=%d",count);
    return 0;
}
