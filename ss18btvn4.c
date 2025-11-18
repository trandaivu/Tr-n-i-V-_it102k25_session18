#include <stdio.h>

int main() {
    int arr[] = {1, 3, 5, 7, 9, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d trong mang: %d\n", i, *(arr + i));
    }

    return 0;
}

