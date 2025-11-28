#include<stdio.h>
int main()
{
    int num,k;
    printf("Enter a number:");
    scanf("%d",&num);
    printf("Enter the value of k:");
    scanf("%d",&k);
    if(num&(1<<k))
    {
        printf("SET ON");
    }
    else
    {
        printf("SET ON");
    }
    return 0;
}
