#include <stdio.h>
// suma si media la elementele dintr-un sir de numere
int main() {
    int v1[] = {5, 2, 7, 6, 5, 3};
    int size = sizeof(v1) / sizeof(v1[0]);

    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += v1[i];
    }

    float avg = (float)sum / size;

    printf("sum = %d\n", sum);
    printf("Media = %.2f\n", avg);

    return 0;
}