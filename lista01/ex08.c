#include <stdio.h>

int main(){
	float r, h, a, v, c, a1;
	printf("digite o raio do cilindro em centimetros\n");
	scanf("%f", &r);
	printf("digite a altura do cilindro em centimetros\n");
	scanf("%f", &h);
	c = 3.1416 * 2 * r;
	a1 = 3.1416 * (r *r);
	a = (2 * a1) + (h * c);
	v = a1 * h;
	printf("a area em centimetros quadrados aproximadamente %.02f\n", a);
	printf("o volume em centimetros cubicos aproximadamente %.02f\n", v);
	getch();
	return 0;
	
}
