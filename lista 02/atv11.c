#include <stdio.h>

	int main() {
    char turno;

    printf("Digite o turno em que voce estuda (M - manha, T - tarde, N - Noturno): ");
    scanf(" %c", &turno);

    if (turno == 'M' || turno == 'm') {
        printf("Bom dia\n");
    } else if (turno == 't' || turno == 't') {
        printf("Boa tarde\n");
    } else if (turno == 'N' || turno == 'n') {
        printf("Boa noite\n");
    } else {
        printf("Turno invalido\n");
    }

    return 0;
}

