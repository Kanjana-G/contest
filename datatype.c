#include<stdio.h>
int main()
{
    int int1;
    char ch1;
    float f1;
    char str1[50];
    printf("Enter the integer value: ");
    scanf("%d", &int1);
    printf("Enter the decimal value:\n");
    scanf("%f", &f1);
    printf("Enter the character: ");
    scanf(" %c", &ch1);

    printf("Enter the string:\n");
    scanf("%s", str1);
    printf("the integer value is %d\n",int1);
    printf("the character value is %c\n",ch1);
    printf("the decimal value is %f\n",f1);
    printf("the string value is %s\n",str1);
    return 0;
}
