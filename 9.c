#include <stdio.h>

#define N 3


int main(){

    int matrix1[N][N];
    int matrix2[N][N];
    int result_matrix[N][N];

    printf("Enter values to matrix 1: \n");

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("\nEnter the value of matrix 2: \n");

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            scanf("%d", &matrix2[i][j]);
        }
    }

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            result_matrix[i][j] = matrix1[i][j] - matrix2[i][j];
        }
    }

    printf("\nThe difference of matrix a and b: \n");
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            printf("%d ", result_matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}