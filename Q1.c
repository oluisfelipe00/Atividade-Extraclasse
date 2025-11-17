#include <stdio.h>

float calcularMedia(int vet[], int tamanho) {
    int soma = 0;
    for (int i = 0; i < tamanho; i++) {
        soma += vet[i];
    }
    return (float)soma / tamanho;
}

int encontrarMaior(int vet[], int tamanho) {
    int maior = vet[0];
    for (int i = 1; i < tamanho; i++) {
        if (vet[i] > maior) {
            maior = vet[i];
        }
    }
    return maior;
}

int encontrarMenor(int vet[], int tamanho) {
    int menor = vet[0];
    for (int i = 1; i < tamanho; i++) {
        if (vet[i] < menor) {
            menor = vet[i];
        }
    }
    return menor;
}

int contarPares(int vet[], int tamanho) {
    int pares = 0;
    for (int i = 0; i < tamanho; i++) {
        if (vet[i] % 2 == 0) {
            pares++;
        }
    }
    return pares;
}

int main() {
    int numeros[10];

    printf("Digite 10 numeros inteiros:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &numeros[i]);
    }

    float media = calcularMedia(numeros, 10);
    int maior = encontrarMaior(numeros, 10);
    int menor = encontrarMenor(numeros, 10);
    int pares = contarPares(numeros, 10);

    printf("\n=== RESULTADOS ===\n");
    printf("Media: %.2f\n", media);
    printf("Maior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Quantidade de pares: %d\n", pares);

    return 0;
}