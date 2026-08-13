#include <stdio.h>

int main() {
    int n, i;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    for(i = 0; i <= n; i += 2) {
        printf("%d\n", i);
    }

    return 0;
}