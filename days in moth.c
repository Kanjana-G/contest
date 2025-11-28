#include<stdio.h>
#include<string.h>
int main()
{
    char month[20];
    printf("Enter the month(in lower cases):");
    scanf("%s",month);
    if(strcmp(month,"january")==0||strcmp(month,"march")==0||strcmp(month,"may")==0||strcmp(month,"july")==0||strcmp(month,"august")==0||strcmp(month,"october")==0||strcmp(month,"december")==0)
    {
        printf("%s has 31 days",month);
    }
    else if(strcmp(month,"february")==0)
        {
            printf("february has 28 or 29 days");
        }
        else
        {
            printf("This month has 30 days");
        }
        return 0;

}
