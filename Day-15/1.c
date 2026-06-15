#include <stdio.h>

void reverseArray(int arr[], int size) {
    int start = 0;
    int end = size - 1;
    int temp;

    while (start < end) {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = sizeof (arr) / sizeof (arr[0]);

    printf("Original: ");
    for(int i = 0; i < n; i++) printf("%d ",arr[i]);

    reverseArray(arr, n);

    printf("\nRevesred: ");
    for (int i = 0; i < n; i++) printf("%d", arr[i]);

    return 0;
}