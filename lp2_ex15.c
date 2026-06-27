#include <stdio.h>

int main() {

    // declaram string-ul
    char str[] = "programare";

    // caracterul pe care il caut
    char ch = 'r';

    printf("Pozitiile unde este caracterul '%c': ", ch);

    // parcurgem string-ul pina la caracterul '\0'
    for (int i = 0; str[i] != '\0'; i++) {

        // daca am gasit caracterul
        if (str[i] == ch) {
            printf("%d ", i);  // d - ca sa afisam indexul caracterului gasit
        }
    }

    return 0;
}