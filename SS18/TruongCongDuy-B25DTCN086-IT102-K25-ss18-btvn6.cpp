#include <stdio.h>

int timKiem(int *arr, int size, int x) {
    for (int i = 0; i < size; i++) {
        if (*(arr + i) == x)   
            return i;        
    }
    return -1; 
}
int main() {
    int arr[] = {1, 2, 4, 5, 6, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x = 7;
    int vitri = timKiem(arr, size, x);
    printf("%d", vitri);
    return 0;
}

