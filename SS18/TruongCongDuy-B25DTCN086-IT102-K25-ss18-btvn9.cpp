#include <stdio.h>
void themPhanTu(int *arr, int *size, int value, int pos) {
    for (int i = *size; i > pos; i--) {
        *(arr + i) = *(arr + i - 1);
    }
    *(arr + pos) = value ;
    (*size)++;
}

int main() {
    int arr[100] = {1, 2, 4, 5, 6};  
    int size = 5;                    

    int value = 3;
    int pos = 2;     
    themPhanTu(arr, &size, value, pos);
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }

    return 0;
}

