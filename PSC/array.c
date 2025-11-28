#include<stdio.h>
void display(int n);
int main()
{
    int n;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    display(n);
    return 0;}
    void display(int n){
    printf("Enter the array elements:");
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

     for(int i=0;i<n;i++)
    {
       printf("%d ",arr[i]);
    }

}
