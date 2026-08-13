#include <stdio.h>

int main() {
	float novosalario, salario;
	
	printf("digite o seu salario:\n");
	scanf("%f", &salario);
	
	if(salario <= 1800) {
		novosalario = salario + (0.15 * salario);
	} else {
		novosalario = salario + (0.10 * salario);
	}
	
	printf("novo saalrio: %.2f\n", novosalario);
	
	return 0;
}