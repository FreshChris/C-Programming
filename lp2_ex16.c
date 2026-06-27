#include <stdio.h>

int main() {

    // string-ul dat
    char str[] = "Acesta este un exemplu.";

    int vowels = 0;      // numar vocale
    int consonants = 0;  // numar consoane

    // parcurgem fiecare caracter din string
    for (int i = 0; str[i] != '\0'; i++) {

        char c = str[i];

        // transformam litera în lowercase logic (fara ctype)
        if (c >= 'A' && c <= 'Z') {
            c = c + 32;
        }

        // verificam daca este litera
        if (c >= 'a' && c <= 'z') {

            // verificam vocalele
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    // afisam rezultatul
    printf("String-ul analizat: %s\n", str);
    printf("Total caractere = %d\n", vowels + consonants);
    printf("vowels/vocale =%d\n", vowels);
    printf("consonants/consoane =%d\n", consonants);

    return 0;
}