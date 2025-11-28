#include<stdio.h>
int reverse(int n);
int main()
{
    int n;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    reverse(n);
    return 0;
    }
    int reverse(int n)
    {printf("Enter the array elements:");
    int arr[n];
    for(int i=0;i<n;i++)
    {
    scanf("%d",&arr[i]);
    }

     for(int i=n-1;i>=0;i--)
    {
       printf("%d ",arr[i]);
    }
    return 0;}

