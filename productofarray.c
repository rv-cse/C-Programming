#include<stdio.h>
int main(){
    int pro[3] = {5,3,2};
    int product = 1;

    for(int i = 0; i < 3; i++){
        product = product * pro[i];
    }

    printf("The product of the array is: %d", product);
    
    return 0;
}
