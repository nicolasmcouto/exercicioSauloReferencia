#include <stdio.h>
void somaVetor(int V[],int qtd) {
    int soma = 0;
    int *p = &soma;
    for (int i = 0; i < qtd; i++) {
        *p = *p + V[i];

    }
    printf("Soma dos numeros do vetor = %d\n",  *p);
    return;
}

int main(void) {

    int qtd = 0;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &qtd);

    int Vetor[qtd];
    for (int i = 0; i < qtd; i++) {
        printf("Digite o valor do vetor[%d]: ", i);
        scanf("%d", &Vetor[i]);

    }

    somaVetor(Vetor, qtd);
}

