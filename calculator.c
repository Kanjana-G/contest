#include<stdio.h>
int main()
{
    int a,b,c,d,e,f,g,option;
    printf("Enter two numbers:");
    scanf("%d%d",&a,&b);
    printf("1.Addition 2.Subtraction 3.Multiplication 4.Division 5.Modulo division");
    printf("\nEnter the serial number for the operation you need to peform: ");
    scanf("%d",&option);
    switch(option)
    {
    case 1:
        {
            c=a+b;
            printf("The addition of given two numbers is:%d",c);
            break;
        }
    case 2:
        {
            d=a-b;
            printf("The subraction of given two numbers is:%d",d);
            break;
        }
    case 3:
        {
            e=a*b;
            printf("The product of given two numbers is:%d",e);
            break;
        }
    case 4:{f=a/b;
            printf("The division of given two numbers is:%d",f);
            break;
        }
    case 5:
        {
            g=a%b;
            printf("The modulo division of given two numbers is:%d",g);
            break;}
    default:
        {
            printf("Invalid option");
        }}}

