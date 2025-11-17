#include <stdio.h>
#include <string.h>
int main() {
    char inputString[100];
    char reverseString[100];
    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0';
    int len = strlen(inputString);
    char *pIn = inputString;       
    char *pRev = reverseString;    
    for (int i = 0; i < len; i++) {
        *(pRev + i) = *(pIn + (len - 1 - i));
    }
    *(pRev + len) = '\0';
    printf("Chuoi ban nhap: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);
    return 0;
}

