#include <stdio.h>

int size = 6; 
void xoaPhanTu(int *arr, int pos) {
    for (int i = pos; i < size - 1; i++) {
        *(arr + i) = *(arr + i + 1);  
    }
    size--; 
}
int main() {
    int arr[100] = {1, 2, 3, 4, 5, 6};
    int pos = 2; 
    xoaPhanTu(arr, pos);
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }

    return 0;
}

