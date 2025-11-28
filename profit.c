#include<stdio.h>
int main()
{
    int profit,sell,cost;
    printf("Enter the selling price and cost price respectively: ");
    scanf("%d%d",&sell,&cost);
    profit=sell-cost;
    printf("The profit is:%d",profit);
    return 0;
}
