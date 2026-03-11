#include <stdio.h>
#include <ctype.h>
void transformaEmMaiusculo(char *c) {
    *c = toupper(*c);
    printf("%c", *c);

}

int main () {
    char caracter;
    printf("Escreva um caracter minusculo, para ele se tornar maiusculo: \n");
    scanf("%s", &caracter);
    transformaEmMaiusculo(&caracter);
return 0;
}