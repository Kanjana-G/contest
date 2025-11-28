#include<stdio.h>
int main()
{
    int n,oddsum=0,evensum=0;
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
        if(arr[i]%2==0)
        {
            evensum+=arr[i];
        }
        else
        {
            oddsum+=arr[i];
        }

    }
    printf("The sum of even numbers:%d\n",evensum);
    printf("The sum of odd numbers:%d",oddsum);
    return 0;
}
