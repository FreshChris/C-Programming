#include <stdio.h>

int main() {
    int v[] = {1, 2, 3, 4, 5};
    int n = sizeof(v) / sizeof(v[0]);

    printf("elem\todd\teven\n");

    for (int i = 0; i < n; i++) {
        printf("[%d]\t", i + 1);

        if (v[i] % 2 != 0) {
            printf("%d\t\n", v[i]);
        } else {
            printf("\t%d\n", v[i]);
        }
    }

    return 0;
}