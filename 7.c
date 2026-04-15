#include <stdio.h>

int posCheck(int arr[], int size){
    int posCount = 0;

    for(int i = 0; i < size; i++){
        if(arr[i] > 0){
            posCount++;
        }
    }

    return posCount;
}

int negCheck(int arr[], int size){
    int negCount = 0;

    for(int i = 0; i < size; i++){
        if(arr[i] < 0){
            negCount++;
        }
    }

    return negCount;
}

int zeroCheck(int arr[], int size){
    int zeroCount = 0;

    for(int i = 0; i < 5; i++){
        if(arr[i] == 0){
            zeroCount++;
        }
    }

    return zeroCount;
}
int main(){

    int arr[5];

    printf("Enter 5 elements on your array: ");

    for(int i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
    }

    int pos = posCheck(arr, 5);
    int neg = negCheck(arr, 5);
    int zero = zeroCheck(arr, 5);

    printf("There are %d of positive integer in your array!\n", pos);
    printf("There are %d of negative integer in your array!\n", neg);
    printf("There are %d of zero integer in your array!\n", zero);

    return 0;
}