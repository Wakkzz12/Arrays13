#include <stdio.h>

void zeroesChecker(int *pArr, int size){

    int flagCheck = 0;//this is the index where the next non-zero value will be placed

    // If the current element is non-zero, it needs to be moved to the left side of the array.
    for(int i = 0; i < size; i++){
        if(pArr[i] != 0){
            int temp = pArr[flagCheck];//to hold the value of flagcheck starts at 0
            pArr[flagCheck] = pArr[i];//move the non-zero value to the left, into the flagCheck position
            pArr[i] = temp;//put the previous value at the current position, swapping the two value

            flagCheck++;// flagCheck is incremented, so the next non-zero value will be moved to the next position in the array.
        }
    }
}

int main(){

    int size;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &size);

    
    if (size < 1 || size > 10000) {
        printf("Invalid size! Size should be between 1 and 10000.\n");
        return 0;
    }

    int arr[size];
    int *pArr = arr;

    printf("Enter %d elements of your array: ", size);

    for(int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
    }

    zeroesChecker(pArr, size);

    printf("Modified array: ");

    for(int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }


    return 0;
}