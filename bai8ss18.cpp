#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    inputString[strcspn(inputString, "\n")] = '\0';

    char *p1 = inputString;
    char *p2 = reverseString + strlen(inputString) - 1;

    for(int i = 0; i < strlen(inputString); i++) {
        *p2 = *p1;
        p1++;
        p2--;
    }

    reverseString[strlen(inputString)] = '\0';

    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}







	   


