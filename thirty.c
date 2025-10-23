// Write a C program to print a 2D Array elements
#include<stdio.h>
int main(){
    int i,j;
    int arr[2][3] = {
        {1,2,3},
        {4,5,6}
    };

    printf("2D Array elements are: \n");

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++){
            printf("%d", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}