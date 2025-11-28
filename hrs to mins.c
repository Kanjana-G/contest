#include<stdio.h>
int main()
{
    float hour;
    int minutes;
    printf("Enter the time in hours: ");
    scanf(" %f",&hour);
    minutes=60*hour;
    printf("%f hours is equal to %d minutes",hour,minutes);
    return 0;
}
