#include <stdio.h>

int main(void) {
	
	int y;
	int transformPositivo(int x);
	
	printf("Digite um numero: ");
	scanf("%i",&y);
	
	transformPositivo(y);
	
	printf("O numero %i em positivo fica: %i.",y,transformPositivo(y));
	
	return 0;
}

int transformPositivo(int x) {
	
	int positivo = x * (-1);
	
	return positivo;
}
