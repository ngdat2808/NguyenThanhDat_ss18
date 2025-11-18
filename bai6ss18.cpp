#include <stdio.h>

int findElement(int *arr, int size, int value) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == value)
            return i;
    }
    return -1;
}

int main() {
    int a[] = {3, 7, 10, 15, 20};
    int n = 5;

    int pos = findElement(a, n, 15);

    printf("Vi tri tim duoc: %d\n", pos);

    return 0;
}







	   


