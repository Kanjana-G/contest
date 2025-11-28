#include <stdio.h>

int main() {
    int arr[] = {13, 15, 17};
    int n = 3,k;
    printf("Enter the k-th position: ");
    scanf("%d",&k);
    int temp[n];

    for(int i = 0; i < n; i++) {
        temp[(i + k) % n] = arr[i];
    }
    for(int i = 0; i < n; i++) {
        arr[i] = temp[i];
    }
    printf("Rotated array: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);}
    return 0;
}
