#include <stdio.h>

int main() {
    // vectorul dat
    int v[] = {1,2,3,2,5,2,5,6,6,6,6};

    // numărul de elemente
    int n = sizeof(v) / sizeof(v[0]);

    int maxCount = 0;   // frecvența maximă
    int mostFreq = v[0]; // elementul cel mai frecvent

    // parcurgem fiecare element
    for (int i = 0; i < n; i++) {

        int count = 0;

        // numărăm de câte ori apare v[i]
        for (int j = 0; j < n; j++) {
            if (v[i] == v[j]) {
                count++;
            }
        }

        // dacă am găsit o frecvență mai mare
        if (count > maxCount) {
            maxCount = count;
            mostFreq = v[i];
        }
    }

    // afișăm rezultatul
    printf("num %d is repeated %d times\n", mostFreq, maxCount);

    return 0;
}