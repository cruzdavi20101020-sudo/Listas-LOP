#include <stdio.h>

int main(){
	char n [50];
	float p, pf;
	printf("digite o nome de mercadoria\n");
	scanf("%s", &n);
	printf("digite o preço de mercadoria\n");
	scanf("%f", &p);
	pf = p + (p * 0.05);
	printf("o preço de mercadoria : %.02f", n);
	printf("é de :", pf);
	getch();
	return 0;
	
	
}