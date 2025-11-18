#include <stdio.h>

void insertElement(int *arr, int *size, int pos, int value) {
    for(int i = *size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    (*size)++;
}

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[100] = {4, 8, 12, 20};
    int n = 4;

    insertElement(a, &n, 2, 99);

    printArray(a, n);

    return 0;
}

	   


