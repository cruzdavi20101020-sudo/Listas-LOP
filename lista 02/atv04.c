#include <stdio.h>
void main(){
	int numero1, numero2;
	
	printf("digite dois numeros inteiros");
	scanf("%d %d", &numero1, &numero2);
	
	if(numero1 > numero2) {
		printf("numero 1 e maior que numero 2");
	}else if (numero1 < numero2) {
		printf("numero 1 e menor que numero 2");
	}else {
		printf("os dois sao iguais");
	}


}