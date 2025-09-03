#include<stdio.h>
int main(){
    int marks[10];

    printf("Enter the marks:\n");
    for(int i = 0; i < 10; i++){
        scanf("%d", &marks[i]);
    }

    printf("The marks of the student are:\n");

    for(int i = 0; i < 10; i++){
        printf("%d ", marks[i]);
    }

    printf("\nThe marks of the students got less than 40 marks are:\n");

    for(int i = 0; i < 10; i++){
        if(marks[i] < 40){
            printf("%d ",i);
        }
    }

    return 0;
}