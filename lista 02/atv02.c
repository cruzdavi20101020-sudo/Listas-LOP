#include <stdio.h>

void main() {
	int nascimento, idade, habilitacao;
	
	printf("informe seu ano de nscimento : ");
	scanf("%d", &nascimento);
	
	idade = 2026 - nascimento;
	
	if(idade >= 18) {
		printf("maior de idade\n");
		habilitacao = 1; 
	}else {
		printf("menor de idade\n");
	}
}