#include <stdio.h>
void main(){
	int data, idade;
	printf("Informe seu ano de nascimento\n", &data);
	scanf("%d", &data);
	
	idade = 2026 - data;
	
	if(idade >= 16){
		printf("Você pode votar");
	} else {
		printf("Você não pode votar");
	}
	getch();
}