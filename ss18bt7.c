#include <stdio.h>

void sort(int *p, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {

          
            if (*(p + j) > *(p + j + 1)) {
                int temp = *(p + j);
                *(p + j) = *(p + j + 1);
                *(p + j + 1) = temp;
            }

        }
    }
}

int main() {
    int arr[] = {5, 1, 9, 2, 7};
    int n = sizeof(arr) / sizeof(arr[0]);


    sort(arr, n);


    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i)); 
    }

    return 0;
}

