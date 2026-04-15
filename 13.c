#include <stdio.h>

#define N 100

void matInput(int arr1[N][N], int row, int col);
void matPrint(int arr1[N][N], int row, int col);
void matAdd(int arr1[N][N], int arr2[N][N], int arr3[N][N], int row, int col);

int main(){

    int arr1[N][N];
    int arr2[N][N];
    int arr3[N][N];
    int rowA, rowB, colA, colB;

    printf("Enter the dimensions of your array1: ");
    scanf("%d %d", &rowA, &colA);
    printf("Enter the dimensions of your array2: ");
    scanf("%d %d", &rowB, &colB);


    if(rowA == colA && rowB == colB){
        matInput(arr1, rowA, colA);
        matInput(arr2, rowB, colB);

        printf("\nMatrix A:\n");
        matPrint(arr1, rowA, colA);
        printf("\nMatrix B:\n");
        matPrint(arr2, rowB, colB);

        matAdd(arr1, arr2, arr3, rowA, colA);

        printf("\nResult of Matrix Product (A + B):\n");
        matPrint(arr3, rowA, colB);
    }
    else{
        printf("\nThe dimensions are not equal!");
    }

    return 0;
}

void matInput(int arr1[N][N], int row, int col){

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            printf("Enter the value of matrix[%d][%d]: ", i, j);
            scanf("%d", &arr1[i][j]);
        }
    }
}

void matPrint(int arr1[N][N], int row, int col){

    for(int i = 0; i < row; i++){   
        for(int j = 0; j < col; j++){
            printf("%d ", arr1[i][j]);
        }
        printf("\n");
    }
}

void matAdd(int arr1[N][N], int arr2[N][N],int arr3[N][N], int row, int col){

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            arr3[i][j] = 0;
            arr3[i][j] += arr1[i][j] + arr2[i][j];
        }
    }
}
