#include <stdio.h>
#include <string.h>

int main() {
    char inputString[200];
    char reverseString[200];

    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0';

    char *ptrInput = inputString;
    char *ptrReverse = reverseString;

    int len = strlen(inputString);
    ptrReverse += len; 
    *ptrReverse = '\0';
    while (*ptrInput != '\0') {
        ptrReverse--;
        *ptrReverse = *ptrInput;
        ptrInput++;
    }
    printf("Chuoi ban da nhap: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);
    return 0;
}

