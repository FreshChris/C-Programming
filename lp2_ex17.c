#include <stdio.h>
//acesta este problema 15
int main() {

    // string-ul dat
    char str[] = "Acesta este un exemplu.";

    int words = 0;     // număr cuvinte
    int inWord = 0;    // 0 = nu sunt într-un cuvânt, 1 = sunt

    // parcurgem string-ul
    for (int i = 0; str[i] != '\0'; i++) {

        // dacă caracterul NU este spațiu sau punct
        if (str[i] != ' ' && str[i] != '.') {

            // dacă începem un nou cuvânt
            if (inWord == 0) {
                words++;
                inWord = 1;
            }

        } else {
            // întâlnim spațiu sau punct → ieșim din cuvânt
            inWord = 0;
        }
    }

    // afișăm rezultatul
    printf("Numărul de cuvinte în șirul %s dat este: ", str);
    printf("%d words\n", words);

    return 0;
}