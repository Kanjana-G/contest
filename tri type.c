#include<stdio.h>
int main()
{
    int side1,side2,side3;
    printf("Enter the three sides of a triangle:");
    scanf("%d%d%d",&side1,&side2,&side3);
    if(side1+side2>side3&&side2+side3>side1&&side1+side3>side2)
    {
        if(side1==side2&&side2==side3)
        {
            printf("It is an equilateral triangle!");
        }
        else if(side1==side2||side2==side3||side3==side1)
        {
            printf("It is an isosceles triangle!");
        }
        else
        {
            printf("It is a scalence triangle!");
        }
    }else
    {
        printf("It is an invalid input  for a triangle");
    }

}
