#include <stdio.h>
#include <string.h>

int main() {

    // declarăm un șir de caractere
    char str[100];

    // citim string-ul de la tastatură
    printf("Enter a string: ");
    scanf("%s", str);

    // aflăm lungimea string-ului
    int len = strlen(str);

    printf("Inverted string is: ");

    // parcurgem string-ul de la ultimul caracter la primul
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    printf("\n");

    return 0;
}