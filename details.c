#include<stdio.h>
int main()
{   char name[20],dept[10],sec,dob[20];
    int contact_num;
    printf("USER DETAILS:\n");
    printf("Enter the name:\n");
    scanf(" %s",name);
    printf("Enter the department: ");
    scanf(" %s",dept);
    printf("Enter the section: ");
    scanf(" %c",&sec);
    printf("Enter the date of birth: ");
    scanf("%s",dob);
    printf("Enter the contact number: ");
    scanf("%d",&contact_num);
    printf("Name:%s\n",name);
    printf("Department:%s\n",dept);
    printf("Section:%c\n",sec);
    printf("Date of birth:%s\n",dob);
    printf("Contact number:%d\n",contact_num);
    return 0;
}
