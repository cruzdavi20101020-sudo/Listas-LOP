#include <stdio.h>
void main(){
	float a, b, c, nota;
	printf("Digite as notas do aluno\n");
	scanf("%f %f %f", &a, &b, &c);
	
	nota = (a + b + c) /3;
	
	if(nota >= 7) {
		printf("A medida foi %.02 e está aprovado", nota);
	} else if (nota >= 5 && nota <7) {
		printf("A medida foi %.02f e está de recuperação", nota);
	} else {
		printf("A media foi %.02f e está reprovado", nota);
	}
	getch();
}