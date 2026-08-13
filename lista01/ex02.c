#include <stdio.h>
void main(){
	float v, d, t;
	int h, m;
	
	printf("digite a velocidade em km/h:\n");
	scanf("%f", &v);
	printf("digite a distância a ser percorrida em km\n");
	scanf("%f", &d);
	
	t = d / v * 60;
	h = t / 60;
	m = t - h * 60;
	
	printf("você levará %d horas e %d minutos para percorrer.", h, m);
    getch();
}