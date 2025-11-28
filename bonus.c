#include<stdio.h>
int main()
{
    float salary,isalary=0;
    char gender;
    printf("Enter your salary :");
    scanf("%f",&salary);
    printf("Enter the gender:");
    scanf(" %c",&gender);
    if(salary<10000&&gender=='M')
        {isalary=(0.07)*salary;}
    else if(salary<10000&&gender=='F')
        {isalary=(0.12)*salary;}
    else if(gender=='M')
        {isalary=(0.05)*salary;}
    else{isalary=(0.1)*salary;}
    printf("Bonus: %.2f",isalary);
    salary=salary+isalary;
    printf("\nSalary: %.2f",salary);
    return 0;
}
