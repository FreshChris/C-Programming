#include <stdio.h>

int main() {
    // vectorul dat
    int v[] = {98,1,2,3,4,5,6,7,20,100,121};

    // numărul de elemente
    int n = sizeof(v) / sizeof(v[0]);

    // parcurgem vectorul de la ultimul element la primul
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", v[i]); // afișăm elementul curent
    }
    return 0;
}