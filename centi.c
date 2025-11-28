#include<stdio.h>
int main()
{
    float celsius,fahrenheit;
    printf("enter the celsius: ");
    scanf("%f",&celsius);
    fahrenheit=(celsius*9/5)+32;
    printf("%.2f Celsius is equal to %.2f fahrenheit",celsius,fahrenheit);
    return 0;
}
