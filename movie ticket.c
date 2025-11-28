#include<stdio.h>
int main()
{
    int people,price,amount,discount;
    printf("Enter the number of ticket:");
    scanf("%d",&people);
    printf("Enter the price of 1 ticket:");
    scanf("%d",&price);
    amount=people*price;

    if(amount>2000)
    {
        printf("you availed a discount\n");
        discount=amount*(0.15);
    }else if(amount>1000&&amount<=2000)
    {
        printf("you availed a discount\n");
        discount=amount*(0.1);
    }else if(amount>=500&&amount<=1000)
    {
        printf("you availed a discount\n");
        discount=amount*0.05;
    }else{printf("No discount\n");}
    amount=amount-discount;
    if(amount>1500)
    {
        printf("You have also availed a COMPLIMENTARY SNACKS\n");
    }
    if(amount&1==0)
    {
        printf("LUCKY SEAT UPGRADE\n");

    }


    printf("The final amount with discount is:%d\n",amount);
    amount>2000?printf("PREMIUM CUSTOMER"):printf("REGULAR CUSTOMER");
    return 0;
}
