#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    const int size = 10;
    int arr[size];

    srand(time(NULL));


    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 20;
        printf("%d ", arr[i]);
    }
    printf("\n");

    for (int i = 0; i < size - 1; i++) {
        int key = arr[i + 1];
        int j = i + 1;

        for (; j > 0 && arr[j - 1] > key; j--) {
            arr[j] = arr[j - 1];
        }

        arr[j] = key;
    }


    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}