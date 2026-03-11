#include <stdio.h>
void somaDeVetores(int vetorA[], int vetorB[]) {
    int vetorSoma[3];
    for (int i = 0; i < 3; ++i) {
         vetorSoma[i] = vetorA[i] + vetorB[i];

    }
    printf("\nSoma de Vetores: \n");
    for (int i = 0; i < 3; ++i) {
        printf("%d,", vetorSoma[i]);
    }
}

int main() {

    int vetorA[3] = {1, 2, 3};
    int vetorB[3] = {4, 5, 6};

    somaDeVetores(vetorA, vetorB);


}