#include <stdio.h>

int somar_digitos(int n) {
    int soma = 0;

    while (n > 0) {
        soma += n % 10; 
        n /= 10;        
    }

    return soma;
}

int main() {
    int numero;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    printf("A soma dos digitos eh: %d\n", somar_digitos(numero));

    return 0;
}
