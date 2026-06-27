#include <stdio.h>

int main() {
    // vectorul dat
    int v[] = {35, 78, 30, 200, 42};

    // numărul de elemente
    int n = sizeof(v) / sizeof(v[0]);

    // inițializăm min și max cu primul element
    int min = v[0];
    int max = v[0];

    // parcurgem vectorul
    for (int i = 1; i < n; i++) {

        // actualizăm maximul
        if (v[i] > max) {
            max = v[i];
        }

        // actualizăm minimul
        if (v[i] < min) {
            min = v[i];
        }
    }

    // calculăm diferența maximă
    int maxdiff = max - min;

    // afișăm rezultatul
    printf("maxdiff=%d\n", maxdiff);

    return 0;
}