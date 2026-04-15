#include <stdio.h>

//bubble sort for easier number tracing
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


//function for finding the number
int singleNum(int *pArr, int size) {

    bubbleSort(pArr, size);

    for (int i = 0; i < size - 1; i += 2) {
        if (pArr[i] != pArr[i + 1]) {
            return pArr[i];  
        }
    }

    return pArr[size - 1];
}

int main() {
    int size;

    
    printf("Enter size of your array: ");
    scanf("%d", &size);

    if (size < 1 || size > 300000) {
        printf("Size is either too small or too large!\n");
        return 0;
    }

    int nums[size];  
    int *pArr = nums;

    printf("Enter %d elements to your array: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &nums[i]);
    }

    int single = singleNum(pArr, size);

    printf("%d\n", single);

    return 0;
}
