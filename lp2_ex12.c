#include <stdio.h>

int main() {
    // vectorul dat
    int v[] = {1,2,3,4,5,6,7};

    // numărul de elemente
    int n = sizeof(v) / sizeof(v[0]);

    // afișăm primele 3 elemente în ordine inversă
    for (int i = 2; i >= 0; i--) {
        printf("%d ", v[i]);
    }

    // afișăm restul elementelor neschimbate
    for (int i = 3; i < n; i++) {
        printf("%d ", v[i]);
    }

    return 0;
}