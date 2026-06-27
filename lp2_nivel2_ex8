#include <stdio.h>

int main() {
    // vectorul dat
    int v[] = {3,1,4,5,6,7,1,2,3};

    // numărul de elemente din vector
    int n = sizeof(v) / sizeof(v[0]);

    // lungimea maximă găsită până acum
    int maxLen = 1;

    // lungimea curentă a subșirului crescător
    int currLen = 1;

    // indexul unde se termină cel mai bun subșir
    int endIndex = 0;

    // parcurgem vectorul de la al doilea element
    for (int i = 1; i < n; i++) {

        // dacă elementul curent este mai mare decât cel anterior
        if (v[i] > v[i - 1]) {
            // continuăm șirul crescător
            currLen++;
        } else {
            // dacă nu mai este crescător, resetăm lungimea
            currLen = 1;
        }

        // verificăm dacă am găsit un subșir mai lung decât cel mai bun
        if (currLen > maxLen) {
            maxLen = currLen;   // actualizăm lungimea maximă
            endIndex = i;       // reținem unde se termină subșirul
        }
    }

    // calculăm începutul subșirului
    int startIndex = endIndex - maxLen + 1;

    // afișăm rezultatul
    printf("Max ascending substring has %d elements: ", maxLen);

    // afișăm elementele din subșirul găsit
    for (int i = startIndex; i <= endIndex; i++) {
        printf("%d ", v[i]);
    }

    return 0;
}