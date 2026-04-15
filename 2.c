#include <stdio.h>

int main(){

    int arr[5];

    printf("Enter 5 elements of your array: ");

    for(int i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
    }

    printf("\nThe negative numbers inside your array: ");

    for(int i = 0; i < 5; i++){
        if(arr[i] < 0){
            printf("%d ", arr[i]);
        }
    }

    return 0;
}