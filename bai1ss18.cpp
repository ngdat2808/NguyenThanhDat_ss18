#include <stdio.h>

int main() {
    int x = 10;
    int *p = &x;

    printf("Gia tri cua x: %d\n", x);
    printf("Dia chi cua x (dung &x): %p\n", (void*)&x);

    printf("Gia tri cua x (thong qua *p): %d\n", *p);
    printf("Dia chi cua x (thong qua p): %p\n", (void*)p);

    return 0;
}
	   


