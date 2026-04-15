#include <stdio.h>

#define M 100

void setValMat(int A[M][M], int row, int col);
void printMat(int A[M][M], int row, int col);
void matProd(int A[M][M], int B[M][M], int C[M][M], int rowA, int colA, int colB);

int main(){
    int A[M][M], B[M][M], C[M][M] = {0};
    int rowA, colA, rowB, colB;

    printf("Enter the dimensions of Matrix 1 (rows and columns): ");
    scanf("%d %d", &rowA, &colA);
    printf("Enter the dimensions of Matrix 2 (rows and columns): ");
    scanf("%d %d", &rowB, &colB);

    if(colA == rowB){
        setValMat(A, rowA, colA);
        setValMat(B, rowB, colB);

        printf("\nMatrix A:\n");
        printMat(A, rowA, colA);
        printf("\nMatrix B:\n");
        printMat(B, rowB, colB);

        matProd(A, B, C, rowA, colA, colB);

        printf("\nResult of Matrix Product (A * B):\n");
        printMat(C, rowA, colB);
    }
    else{
        printf("Matrix Multiplication is not possible..\n");
    }

    return 0;
}

void setValMat(int A[M][M], int row, int col){
    int i, j;
    for(i = 0; i < row; i++){
        for(j = 0; j < col; j++){
            printf("Enter the value of matrix[%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }
    }
}

void printMat(int A[M][M], int row, int col){
    int i, j;
    for(i = 0; i < row; i++){
        for(j = 0; j < col; j++){
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }
}

void matProd(int A[M][M], int B[M][M], int C[M][M], int rowA, int colA, int colB){
    int i, j, k;
    for(i = 0; i < rowA; i++){
        for(j = 0; j < colB; j++){
            C[i][j] = 0;
            for(k = 0; k < colA; k++){
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}
