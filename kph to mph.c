#include<stdio.h>
int main()
{
    float km,miles;
    printf("Enter the kilometre per hour: ");
    scanf("%f",&km);
    miles=0.621*km;
    printf("%f kilometre per hour is equal to %f miles per hour",km,miles);
    return 0;
}
