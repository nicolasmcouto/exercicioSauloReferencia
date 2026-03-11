#include <stdio.h>
#include <ctype.h>
void transformaEmMaiusculo(char c[]) {

    for (int i = 0; c[i] != '\0'; i++) {
        c[i] = toupper(c[i]);
    }

    for (int i = 0; c[i] != '\0'; i++) {
        printf("%c", c[i]);
    }
}

int main () {
    char caracter[50];
    printf("Frase e será transformada em maiusculo: \n");
    fgets(caracter, 50, stdin);
    transformaEmMaiusculo(caracter);
    return 0;
}