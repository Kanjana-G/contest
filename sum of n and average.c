#include<stdio.h>
int main()
{
    int i,n,sum=0,average;
    printf("Enter value for n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        sum=sum+i;
    }
    printf("\nSum:%d",sum);
    average=sum/n;
    printf("\nAverage:%d",average);
    return 0;
}
