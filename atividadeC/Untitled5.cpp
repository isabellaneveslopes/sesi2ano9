#include <stdio.h>

int main () {
	
	float peso, altura, imc;
	
	printf("digite seu peso em kg: ");
	scanf("%f", &peso);
	
		
	printf("digite a altura em metros: ");
	scanf("%f", &altura);
	
	imc = peso / (altura * altura);
	
	printf("\nSeu IMC e: %.2\n", imc);
	
    return 0;
}