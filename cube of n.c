#include<stdio.h>
int main()
{
    int i,n,cube;
    printf("Enter value for n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        cube=i*i*i;
        printf("\n%d",cube);
    }
    return 0;
}
