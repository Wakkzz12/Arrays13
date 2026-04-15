#include <stdio.h>


int bubbleSort(int *pArr, int size){
    
    for(int i = 0; i < size - 1; i++){
        for(int j = 0; j < size - i - 1; j++){
            if(pArr[j] > pArr[j + 1]){
                int temp = pArr[j];
                pArr[j] = pArr[j + 1];
                pArr[j + 1] = temp;
            }
        }
    }
}

int main(){

    int size;

    printf("Enter the size of your array: ");
    scanf("%d", &size);

    int arr[size];
    int *pArr = arr;

    printf("Enter %d elements to your array: ");

    for(int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
    }

    bubbleSort(pArr, size);

    printf("\nSorted array: ");

    for(int i = 0; i < size; i++){
        printf("%d ", pArr[i]);
    }

    return 0;
}