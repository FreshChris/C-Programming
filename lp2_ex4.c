#include <stdio.h>
#include <limits.h>
// Identifică cele mai mici trei numere impare ale unui vector.
int main() {
    int v1[] = {3, 4, 5, 8, 9, 1, 2, 7, 10};
    int size = sizeof(v1) / sizeof(v1[0]);
    int min1 = INT_MAX;
    int min2 = INT_MAX;
    int min3 = INT_MAX;

    for (int i = 0; i < size; i++) {
        int x = v1[i];

        if (x % 2 != 0) {  // only odd numbers
            if (x < min1) {
                min3 = min2;
                min2 = min1;
                min1 = x;
            }
            else if (x < min2) {
                min3 = min2;
                min2 = x;
            }
            else if (x < min3) {
                min3 = x;
            }
        }
    }

    printf("minOdd1 = %d\n", min1);
    printf("minOdd2 = %d\n", min2);
    printf("minOdd3 = %d\n", min3);

    return 0;
}