#include<stdio.h>
int main(){
    int arr[5] = {7,3,6,9,5};
    int sum = 0;

    for(int i = 0; i < 5; i++){
        sum = sum + arr[i];
    }

    printf("The sum of the array is: %d\n", sum);
    
    return 0;
}