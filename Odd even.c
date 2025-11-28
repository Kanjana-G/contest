#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    if(num&1)
    {
        printf("the given number is odd");
    }
    else
    {
        printf("the given number is even");
    }
    return 0;
}
