#include <stdio.h>

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
}

int main() {
    int a[] = {1, 4, 7, 9, 12};
    int n = 5;

    printArray(a, n);

    return 0;
}
	   


