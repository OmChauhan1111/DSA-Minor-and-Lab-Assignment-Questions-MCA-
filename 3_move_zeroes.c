#include <stdio.h>

// Function to move all zeroes to the end of the array
void moveZeroes(int arr[], int n) {
    int count = 0; // Index of next non-zero element

    // Shift all non-zero elements to the beginning
    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            arr[count++] = arr[i];
        }
    }

    // Fill the rest of the array with zeroes
    while (count < n) {
        arr[count++] = 0;
    }
}

// Function to print array elements
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {0, 1, 0, 3, 12};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original Array:\n");
    printArray(arr, n);

    moveZeroes(arr, n);

    printf("Array after moving zeroes to the end:\n");
    printArray(arr, n);

    return 0;
}
