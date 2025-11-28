#include<stdio.h>
int asce(int n);
void main()
{
    int n,arr[100];
    printf("Enter the number of elements:");
    scanf("%d",&n);
    asce(n);
   }
int asce(int n)
{
    printf("Enter the array elements:");
    int arr[n];
    for(int i=0;i<n;i++)
    {
       scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]>arr[j])
            {
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    } for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);}
return 0;

}
