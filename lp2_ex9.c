#include <stdio.h>

int main() {
    // vectorul dat
    int v[] = {2, -1, 6, 4, -3, 7, -2, 0, 9, 2};

    // numărul de elemente
    int n = sizeof(v) / sizeof(v[0]);

    // suma elementelor din interval
    int sum = 0;

    // parcurgem vectorul
    for (int i = 0; i < n; i++) {

        // verificăm dacă elementul este în interval [-2, 4]
        if (v[i] >= -2 && v[i] <= 4) {
            sum += v[i]; // adăugăm la sumă
        }
    }

    // afișăm rezultatul
    printf("sumrange=%d\n", sum);

    return 0;
}