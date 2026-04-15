#include <stdio.h>

void bubbleSort(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void findSingleNumbers(int *arr, int size) {
    bubbleSort(arr, size);
    printf("Single numbers are: ");

    for (int i = 0; i < size; ) {
        // If the current element is different from the next one, it is unique
        if (i == size - 1 || arr[i] != arr[i + 1]) {
            printf("%d ", arr[i]);
            i++;
        } else {
            // Skip the pair
            i += 2;
        }
    }
    printf("\n");
}

int main() {
    int size;

    printf("Enter the size of your array: ");
    scanf("%d", &size);

    if (size < 1 || size > 300000) {
        printf("Size is either too small or too large!\n");
        return 0;
    }

    int nums[size];
    printf("Enter %d elements in your array: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &nums[i]);
    }

    findSingleNumbers(nums, size);

    return 0;
}
