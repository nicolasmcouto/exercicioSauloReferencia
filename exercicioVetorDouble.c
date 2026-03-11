#include <stdio.h>
double pegaSegundomaior (double vetor[], int tamanho) {
     for (int j = 0; j < tamanho - 1; ++j) {
          for(int i = 0; i < tamanho; i++) {
               if (vetor[i] > vetor[i + 1]) {
                    double temp = vetor[i];
                    vetor[i] = vetor[i + 1];
                    vetor[i + 1] = temp;
               }

          }
     }
     return vetor[tamanho - 1];
}

     int main(){
          double vetor[5]= {100, 10, 20, 40, 50};

          double maior = pegaSegundomaior (vetor, 5);

     printf("O segundo maior numero do vetor eh %lf", maior);




          return 0;
     }