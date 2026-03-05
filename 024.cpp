#include <stdio.h>

int main(void)
{
	float valores[4][4];
	float media = 0;
	float total = 0;
	
	for (int m = 0; m < 4; ++m){
		printf("Digite 4 notas:\n");
		for (int n = 0; n < 4; ++n){
			scanf("%f",&valores[m][n]);
		}
	}
	
	for (int m = 0; m < 4; ++m){
		for (int n = 0; n < 4; ++n){
			total += valores[m][n];
			
		}	media = total / 4;
			printf("A média do aluno e: %.2f\n",media);
			total = 0;
			media = 0;
	}
	
	
	
	
	return 0;
}
