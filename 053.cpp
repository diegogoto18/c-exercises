#include <stdio.h>

int main(void){
	
	int x = 10;
	double y = 20.50;
	char z = 'a';
	
	int *pX = &x;
	double *pY = &y;
	char *pZ = &z;
	
	int *resultado;
	resultado = &x;
	
	double soma = *pX + *pY;
	
	printf("Endereco x = %i - Valor x = %i\n", pX, *pX);
	printf("Endereco y = %f - Valor y = %f\n", pY, *pY);
	printf("Endereco z = %c - Valor z = %c\n", pZ, *pZ);
	printf("Valor x = %f\n", soma);
	printf("Valor x = %i\n", resultado);
	
	return 0;
}
