#include <stdio.h>

int main() {
    float valor, valorFinal;

    printf("Digite o valor da compra: ");
    scanf("%f", &valor);

    if (valor > 500) {
        valorFinal = valor * 0.90; // 10% de desconto
    } else if (valor > 200) {
        valorFinal = valor * 0.95; // 5% de desconto
    } else {
        valorFinal = valor;
    }

    printf("Valor final da compra: R$ %.2f\n", valorFinal);

    return 0;
}
