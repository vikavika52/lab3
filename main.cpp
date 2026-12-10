#include <stdio.h>

void insertionSort(int arr[], int n) {

    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;


        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }


        arr[j + 1] = key;
    }
}

int main() {
    int mass[] = {5, 8, 3, 6};
    int n = sizeof(mass) / sizeof(mass[0]);

    insertionSort(mass, n);

    for (int i = 0; i < n; i++) {
        printf("%d ", mass[i]);
    }
    return 0;
}


