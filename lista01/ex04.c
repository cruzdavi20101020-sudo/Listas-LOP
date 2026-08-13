#include <stdio.h>
void main(){
	char time[50];
	int v, e, pontos;
	printf("digite o nome do time: \n");
	scanf("%[^\n]", &time);
	printf("digite o total de vitórioas:\n");
	scanf("%d", &v);
	printf("digite o total de empates:\n");
	scanf("%d", &e);
	
	pontos = v * 3 + e;
	
	printf(" o time %s fez %d", time, pontos);
	getch();
}