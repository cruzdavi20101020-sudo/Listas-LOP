#include <stdio.h>

int main() {
    int numero1, numero2, numero3, maior;

    printf("Digite tres numeros inteiros:\n");
    scanf("%d %d %d", &numero1, &numero2, &numero3);

    maior = numero1;

    if (numero2 > maior) {
        maior = numero2;
    }
	 if (numero3 > maior) {
        maior = numero3;
    }

    printf("O maior numero é: %d\n", maior);

    return 0;
}
