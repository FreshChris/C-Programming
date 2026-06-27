#include <stdio.h>
// Identifică cele mai mari trei numere ale unui vector.

int main() {
    int v1[] = {3, 4, 5, 8, 9, 1, 2, 7, 10};
    int size = sizeof(v1) / sizeof(v1[0]);

    int max1 = -1000000;
    int max2 = -1000000;
    int max3 = -1000000;

    for (int i = 0; i < size; i++) {
        int x = v1[i];

        if (x > max1) {
            max3 = max2;
            max2 = max1;
            max1 = x;
        }
        else if (x > max2) {
            max3 = max2;
            max2 = x;
        }
        else if (x > max3) {
            max3 = x;
        }
    }

    printf("num1 = %d\n", max1);
    printf("num2 = %d\n", max2);
    printf("num3 = %d\n", max3);

    return 0;
}