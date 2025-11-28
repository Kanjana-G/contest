#include<stdio.h>
int atm();
int countdown(int n)
{
    if(n>0)
    {
        printf("\nProcessing in %d",n);
        countdown(n-1);
    }else{printf("\nTransaction complete!");}
    return 0;}

int main()
{
    int pin,attempts=0;
    printf("Welcome to Smart ATM\n");
    for(int i=1;i<3;i++)
    { printf("Enter your PIN:");
    scanf("%d",&pin);
        if(pin==1234)
        {   printf("Access granted!\n");
            atm();
            break;
        }else
        {
       attempts++;
       printf("Invalid pin");
      }
       if(attempts==3)
       {
           printf("Account locked.Contact bank support");
       }

}}
int atm()
{
    int choice;float withdrawal,deposit,*ptr,balance=10000;

    printf("\n=======MENU=========\n1.Check balance\n2.Withdrawal\n3.Deposit money\n4.Exit\n");
    while(1){
    printf("\nEnter your choice:");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
         ptr=&balance;
        printf("Balance amount:%.2f\n",*ptr);
        break;
        case 2:printf("\n Enter the withdrawal amount:");
        scanf("%d",&withdrawal);
        if(balance>=withdrawal)
        {
            countdown(3);
            balance=balance-withdrawal;
            balance=balance-(balance*0.02);
            printf("%.2f withdrawn successfully(₹%.2f has charged)",withdrawal,balance*0.02);
            printf("\nWithdrawal successful1!!");
            printf("\nBalance amount:%.2f",balance);
        }else{printf("\nAmount insufficient");}
        break;
        case 3:
        printf("\nEnter the deposit amount:");
        scanf(" %f",&deposit);
        if(deposit>0)
        {
            balance=balance+deposit;
            printf("\nBalance amount:%.2f",balance);
        }else{printf("\nincorrect deposit amount");}
        return 0;
        break;


        case 4:
        printf("Thank you for  banking with Smart ATM!!!");return 0;
        break;
        default:
            printf("Incorrect choice");
    }
    }
}
