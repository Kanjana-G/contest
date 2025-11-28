#include<stdio.h>
int main()
{
    int i,n,sum=0;
    printf("Enter value for n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        sum=sum+i;
    }
    printf("\nSum:%d",sum);
    return 0;
}
