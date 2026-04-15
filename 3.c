#include <stdio.h>

int recursive(int arr[], int size, int index) {
    if (index == size) {
        return 0; 
    } else {
        return arr[index] + recursive(arr, size, index + 1);
    }
}

int main() {
    int arr[5];

    printf("Enter 5 elements in your array: ");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    int sum = recursive(arr, 5, 0);

    printf("The sum of all elements is: %d\n", sum);

    return 0;
}