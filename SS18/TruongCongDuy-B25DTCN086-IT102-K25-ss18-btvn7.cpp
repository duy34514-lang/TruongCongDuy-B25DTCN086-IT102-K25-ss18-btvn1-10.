#include <stdio.h>

void sapXep(int *arr) {
    int i, j, temp;
    for (i = 0; i < SIZE - 1; i++) {
        for (j = i + 1; j < SIZE; j++) {
            if (*(arr + i) > *(arr + j)) {
                temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

int main() {
    int arr[SIZE] = {5, 2, 9, 1, 4, 7};
    sapXep(arr); 
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", *(arr + i));
    }
    return 0;
}

