#include <stdio.h>
int main(){
	char cidade[20];
	float e, v, p;
	
	printf(" Digite o nome da cidade\n");
	scanf("[^\n]s", &cidade);
	printf("Digite o número de eleitores e número de votos\n");
	scanf("%f", &e, &v);
	printf("A porcentagem de eleitores em %s é de %.0f%% \n", cidade, p);
	return 0;
	getch();
}