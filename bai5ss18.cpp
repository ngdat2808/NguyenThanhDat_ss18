#include <stdio.h>

void updateElement(int *arr, int pos, int newValue) {
    arr[pos] = newValue;
}

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[] = {2, 5, 8, 11, 14};
    int n = 5;

    updateElement(a, 2, 100);

    printArray(a, n);

    return 0;
}

	   


