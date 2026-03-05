#include <stdio.h>

int main(void) {
	
	void funcaoPrint(int x, int vetor[]);
	
	int x = 10;
	int vetor[3] = {10};
	
	funcaoPrint(x,vetor);
		
	printf("O valor de x original eh: %i\n",x);
	printf("O valor do vetor[0] eh: %i\n",vetor[0]);			
	return 0;
}
void funcaoPrint(int x, int vetor[]) {
	
	x = x + 10;
	vetor[0] = 20;
	
	printf("O valor de x na funcao eh: %i\n",x);
	printf("O valor do vetor[0] eh: %i\n",vetor[0]);
}
