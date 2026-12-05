#include <stdio.h>

int* findMax(int *arr, int n) {
    int *maxPtr = arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > *maxPtr) {
            maxPtr = (arr + i);
        }
    }
    return maxPtr;
}

int main() {
    int n, arr[50];
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int *maxAddress = findMax(arr, n);
    printf("Maximum number is: %d\n", *maxAddress);

    return 0;
}