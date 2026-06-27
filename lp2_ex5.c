#include <stdio.h>
// Caută prezența unui număr introdus de la tastatura și află de câte ori acesta se repetă într-un vector.
int main() {
    int v1[] = {1, 3, 4, 3, 8};
    int size = sizeof(v1) / sizeof(v1[0]);

    int keyboard_num;
    int found = 0;

    printf("Introdu numarul cautat: ");
    scanf("%d", &keyboard_num);

    for (int i = 0; i < size; i++) {
        if (v1[i] == keyboard_num) {
            printf("num %d at v[%d]\n", keyboard_num, i);
            found++;
        }
    }

    if (found == 0) {
        printf("num %d not found in vector\n", keyboard_num);
    }

    return 0;
}