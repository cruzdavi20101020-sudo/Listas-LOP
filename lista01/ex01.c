#include <stdio.h>
void main(){
	//variáveis
	int a, b, c, d;
	//entrada
	printf("digite três números inteiros:\n");
	scanf("%d %d %d" , &a, &b, &c);
	//processamento
	d = (a + b) / c;
	//saída
	printf("(a + b) / c = %d", d);
	getch();
}