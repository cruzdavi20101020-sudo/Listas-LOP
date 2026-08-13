#include <stdio.h>

int main(){
	float n1, n2, m;
	
	printf("digite as notas do aluno\n");
	scanf("%f %f", &n1, &n2);
	m = (n1 + n2) / 2;
	if (m >= 7) {
		printf("aprovada\n");
	}else {
		printf("reprovado\n");
	}
	
	return 0;
}