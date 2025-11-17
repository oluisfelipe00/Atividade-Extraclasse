#include <stdio.h>

float somar(float a, float b) {
    return a + b;
}

float subtrair(float a, float b) {
    return a - b;
}

float multiplicar(float a, float b) {
    return a * b;
}

float dividir(float a, float b) {
    return a / b;
}

int main() {
    float x, y;
    int op;

    printf("Digite o primeiro numero: ");
    scanf("%f", &x);

    printf("Digite o segundo numero: ");
    scanf("%f", &y);

    printf("\nEscolha a operacao:\n");
    printf("1 - Somar\n");
    printf("2 - Subtrair\n");
    printf("3 - Multiplicar\n");
    printf("4 - Dividir\n");
    printf("Opcao: ");
    scanf("%d", &op);

    switch (op) {
        case 1:
            printf("Resultado: %.2f\n", somar(x, y));
            break;
        case 2:
            printf("Resultado: %.2f\n", subtrair(x, y));
            break;
        case 3:
            printf("Resultado: %.2f\n", multiplicar(x, y));
            break;
        case 4:
            if (y == 0) {
                printf("Erro: divisao por zero!\n");
            } else {
                printf("Resultado: %.2f\n", dividir(x, y));
            }
            break;
        default:
            printf("Operacao invalida!\n");
    }

    return 0;
}
