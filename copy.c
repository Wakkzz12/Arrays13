#include <stdio.h>

void zeroesChecker(int *arr, int size) {
    int flagCheck = 0;

    // Iterate through the array
    for (int i = 0; i < size; i++) {
        if (arr[i] != 0) {
            // Swap non-zero element to the position of the flagCheck index
            int temp = arr[flagCheck];
            arr[flagCheck] = arr[i];
            arr[i] = temp;

            flagCheck++;
        }
    }
}

int main() {
    int size;

    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &size);

    if (size < 1 || size > 10000) {
        printf("Invalid size! Size should be between 1 and 10000.\n");
        return -1;
    }

    int arr[size];

    
    printf("Enter the elements of the array: \n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    
    zeroesChecker(arr, size);

    
    printf("Modified array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
