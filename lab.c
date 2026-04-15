#include <stdio.h>

#define M 100

void setValMat(int A[M][M], int row, int col);
void printMat(int A[M][M], int row, int col);
void matSub(int A[M][M], int B[M][M], int C[M][M], int row, int col);

int main(){
    int A[M][M], B[M][M], C[M][M];
    int rowA, rowB, colA, colB;

    printf("Enter the dimensions of Matrix 1: ");
    scanf("%d %d", &rowA, &colA);
    printf("Enter the dimensions of Matrix 2: ");
    scanf("%d %d", &rowB, &colB);

    if(rowA == rowB && colA == colB){
        setValMat(A, rowA, colA);
        setValMat(B, rowB, colB);
        printf("\nMatrix A:\n");
        printMat(A, rowA, colA);
        printf("\nMatrix B:\n");
        printMat(B, rowB, colB);

        matSub(A, B, C, rowA, colA);

        printf("\nResult of Matrix Subtraction (A - B):\n");
        printMat(C, rowA, colA);
    }
    else{
        printf("The dimensions are not the same!");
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

void matSub(int A[M][M], int B[M][M], int C[M][M], int row, int col){
    int i, j;
    for(i = 0; i < row; i++){
        for(j = 0; j < col; j++){
            C[i][j] = A[i][j] - B[i][j];
        }
    }
}
