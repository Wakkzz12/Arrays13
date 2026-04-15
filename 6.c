#include <stdio.h>

int oddChecker(int arr[], int size){
    int countOdd = 0;
    
    for(int i = 0; i < size; i++){
        if(arr[i] % 2 != 0){
            countOdd++;
        }
    }

    return countOdd;
}
int evenChecker(int arr[], int size){
    int countEven = 0;
    
    for(int i = 0; i < size; i++){
        if(arr[i] % 2 == 0){
            countEven++;
        }
    }

    return countEven;
}
int main(){

    int arr[5];

    printf("Enter 5 elements to your array: ");

    for(int i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
    }

    int odd = oddChecker(arr, 5);
    int even = evenChecker(arr, 5);

    printf("Count of even numbers in your array: ");
    printf("%d", even);
    printf("\nCount of odd numbers in your array: ");
    printf("%d", odd);

    return 0;
}