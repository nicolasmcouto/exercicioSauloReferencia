#include <stdio.h>
void triplicar(int *num) {
    *num = *num * 3;
}
int main(void) {
    int valor;

    printf("Digite um valor: ");
    scanf("%d", &valor);

    triplicar(&valor);

    printf("O valor digitado foi: %d\n", valor);





    return 0;
}