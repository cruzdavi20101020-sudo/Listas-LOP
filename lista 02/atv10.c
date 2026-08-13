#include <stdio.h>
void main (){
	int idade;
	printf("escreva sua idade\n");
	scanf("%d", &idade);
	
	if(idade <= 12){
		printf(" criança", idade);
	} else if (idade < 18) {
		printf(" adolecente", idade);
	} else if (idade >= 18) {
		printf("adulto");
	}
	getch();
}