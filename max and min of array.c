#include<stdio.h>
int main()
{
    int n,max=0,min=1000000000;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("Enter the array elements:");
    int arr[n],arrcopy[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]<min)
        {
            min=arr[i];
        }
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    printf("The maximum value is: %d\n",max);
    printf("The minimum value is: %d",min);
    return 0;
}
