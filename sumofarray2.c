#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of array:");
    scanf("%d",&n);

    int arr[n];
    printf("Enter the elements of array:\n");

    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    printf("The elements of array are: ");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    int sum = 0;

    for(int i = 0; i < 5; i++){
        sum = sum + arr[i];
    }

    printf("\nThe sum of the array is: %d\n", sum);
    
    return 0;
}