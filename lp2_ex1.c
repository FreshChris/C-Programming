#include <stdio.h>
// Identifică elementul cel mai mic și cel mai mare ale unui vector.

int main() {
    int v1[] = {3, 5, 8, 6, 2, 7, 10, 11};
    int size = sizeof(v1) / sizeof(v1[0]);

    int min = v1[0];
    int max = v1[0];

    for (int i = 1; i < size; i++) {
        if (v1[i] < min) {
            min = v1[i];
        }

        if (v1[i] > max) {
            max = v1[i];
        }
    }

    printf("min = %d\n", min);
    printf("max = %d\n", max);

    return 0;
}