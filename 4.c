#include <stdio.h>

int recurMax(int arr[], int size, int index, int max){

    if(index == size){
        return max;
    }
    else if(arr[index] > max){
        return recurMax(arr, size, index + 1, arr[index]);
    }
    else{
        return recurMax(arr, size, index + 1, max);
    }
}
int recurMin(int arr[], int size, int index, int min){
    
    if(index == size){
        return min;
    }
    else if(arr[index] < min){
        return recurMin(arr, size, index + 1, arr[index]);
    }
    else{
        return recurMin(arr, size, index + 1, min);
    }
}

int main(){

    int arr[5];

    printf("Enter 5 elements in your array: ");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    int max = recurMax(arr, 5, 0, arr[0]);
    int min = recurMin(arr, 5, 0, arr[0]);

    printf("The maximum element in your array is: %d\n", max);
    printf("The minimum element in your array is: %d\n", min);

    return 0;
}