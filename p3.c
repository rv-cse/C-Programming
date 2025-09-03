#include<stdio.h>
int main(){
    float bat[5];

    for(int i = 0; i <= 4; i++){
        printf("Enter the value at index %d : ", i);
        scanf("%f",&bat[i]);
    }

    printf("The elements of array are-\n");

    for(int i = 0; i <= 4; i++){
        printf("%.2f\n",bat[i]);
    }

    return 0;
}