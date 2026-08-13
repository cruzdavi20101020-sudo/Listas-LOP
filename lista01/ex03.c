#include <stdio.h>
void main(){
	char nome[20];
	float salario, reajuste, novosalario;
	printf("digite seu nome:\n");
	scanf("%s", &nome);
	printf("digite seu salario:\n");
	scansf("%f", &salario);
	printf("digite o percentual de reajuste:\n");
	scanf("%f", &reajuste);
	
	novosalario = salario + salario * reajuste / 100;
	printf("%S seu novo salario é R$ %.2f", nome, novosalario);
	getch();
}
