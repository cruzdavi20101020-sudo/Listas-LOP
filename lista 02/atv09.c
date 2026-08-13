#include <stdio.h>
void main(){
	int a;
	printf("Escreva um número inteiro\n");
	scanf("%d", &a);
	
	if(a > 100){
		printf("%d é maior que 100", a);
	} else if (a < 100) {
		printf("%d é menor que 100", a);
	} else if (a = 100) {
		printf("O número é 100");
	}
	getch();
}
 