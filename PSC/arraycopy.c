#include<stdio.h>
int arraycopy(int n);
int main()
{
    int n;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    arraycopy(n);
    return 0;}
    int arraycopy(int n){
    printf("Enter the array elements:");
    int arr[n],arrcopy[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
     for(int i=0;i<n;i++)
    {
      arrcopy[n]=arr[n];
    } for(int i=0;i<n;i++)
    {
       printf("%d",arrcopy[i]);
    }
    return 0;
}
