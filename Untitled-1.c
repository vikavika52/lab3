#include <stdio.h>

int main() {
    int n, a[100];
    int i, j, max, temp;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = n - 1; i > 0; i--) {
        max = 0;

        for (j = 1; j <= i; j++) {
            if (a[j] > a[max]) {
                max = j;
            }
        }

        temp = a[i];
        a[i] = a[max];
        a[max] = temp;
    }

    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
