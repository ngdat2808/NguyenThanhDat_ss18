#include <stdio.h>

void sum(int *x, int *y, int *result) {
    *result = *x + *y;
}

int main() {
    int a = 7;
    int b = 3;
    int res;

    sum(&a, &b, &res);

    printf("Ket qua = %d\n", res);

    return 0;
}







	   


