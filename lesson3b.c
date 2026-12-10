#include <stdio.h>

int main(void){
    int matrix[2][3];
    for (int i = 0; i < 2; i++){
        for (int j = 0; j < 3; j++){
            int number;
            printf("Enter the element in row %d and column %d: ", i+1,j+1);
            scanf("%d", &number);
            matrix[i][j] = number;
        }
    }
    int sum[2] = {0};
    for (int i = 0; i < 2; i++){
        for (int j = 0; j < 3; j++){
            printf("%d ",matrix[i][j]);
            sum[i] += matrix[i][j];
        }
        printf("\n");
    }
    for (int i = 0; i < 2; i++){
        printf("the sum of row %d: %d \n", i+1,sum[i]);
    }
    return 0;
}