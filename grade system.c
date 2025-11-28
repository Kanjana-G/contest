#include<stdio.h>
int main()
{
    char grade;
    printf("Enter the grade:");
    scanf(" %c",&grade);
    switch(grade)
    {
    case'A':
        {
            printf("Excellent!!!");
            break;
        }
    case'B':
        {
            printf("Good!!");
            break;
        }
    case'c':
        {
            printf("Average");
            break;
        }
    default:
        {
            printf("Fail");
        }
    }
    return 0;
}
