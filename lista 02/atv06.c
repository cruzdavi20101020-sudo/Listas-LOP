#include <stdio.h>

int main() {
    int pontos;

    // Entrada de dados
    printf("Digite a quantidade de pontos do time: ");
    scanf("%d", &pontos);

    // Verificação das condições
    if (pontos >= 20) {
        printf("Classificado\n");
    } else if (pontos >= 10) {
        printf("Em disputa\n");
    } else {
        printf("Eliminado\n");
    }

    return 0;
}
