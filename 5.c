#include <stdio.h>

// Function to find the largest element in the array using recursion
int findLargest(int arr[], int n) {
    if (n == 1) {
        return arr[0]; // Base case: only one element
    }

    // Recursive case: find the largest in the rest of the array
    int max = findLargest(arr, n - 1);

    // Use if-else instead of ternary operator
    if (arr[n - 1] > max) {
        return arr[n - 1]; // Return current element if it's greater
    } else {
        return max; // Otherwise, return the maximum found so far
    }
}

// Function to find the second largest element in the array using recursion
int findSecondLargest(int arr[], int n, int largest) {
    if (n == 1) {
        if (arr[0] != largest) {
            return arr[0]; // If the only element is not the largest, return it
        } else {
            return -1; // If the only element is the largest, return -1 (invalid)
        }
    }

    // Recursive case: find the second largest in the rest of the array
    int secondMax = findSecondLargest(arr, n - 1, largest);

    // Use if-else instead of ternary operator
    if (arr[n - 1] != largest && (secondMax == -1 || arr[n - 1] > secondMax)) {
        return arr[n - 1]; // Return current element if it's valid and greater
    } else {
        return secondMax; // Otherwise, return secondMax found so far
    }
}

int main() {
    int arr[] = {5, 7, 1, 3, 9, 8, 6}; // Sample array
    int n = sizeof(arr) / sizeof(arr[0]); // Calculate number of elements

    // Find the largest element in the array
    int largest = findLargest(arr, n);

    // Find the second largest element in the array
    int secondLargest = findSecondLargest(arr, n, largest);

    if (secondLargest == -1) {
        printf("There is no second largest element in the array.\n");
    } else {
        printf("The second largest element is: %d\n", secondLargest);
    }

    return 0;
}
