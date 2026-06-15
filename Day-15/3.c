#include <stdio.h>

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void rightRotate(int arr[], int size, int k) {
    
    k = k % size; 
    
    for (int i = 0; i < k; i++) {
        int last = arr[size - 1];
        for (int j = size - 1; j > 0; j--) {
            arr[j] = arr[j - 1];
        }
        arr[0] = last;
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int k = 2; 

    printf("Original array: ");
    printArray(arr, size);

    rightRotate(arr, size, k);

    printf("Array after right rotation: ");
    printArray(arr, size);

    return 0;
}   