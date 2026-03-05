#include <stdio.h>
#include <stdlib.h>

void pegarIdades(int x, int idd[]){
	
	void mostrarIdades(int y, int idd1[]);
	
	for (int i=0; i!=x; i++){
		printf("Digite a idade da pessoa %i:\n",i+1);
		scanf("%i",&idd[i]);	
	}
	mostrarIdades(x, idd);
}

void mostrarIdades(int y, int idd1[]){
	
	float media(int z, int idd2[]);
	
	for (int i=0; i!=y; ++i){
		printf("%i\n",idd1[i]);
	}
	media(y, idd1);
}

void media(int z, int idd2[]){
	
	void maiorIdade(int w, int idd3[]);
	int soma;
	float mediaTotal;
	for (int i=0; i!=z;++i){
		soma += idd2[i];
	}
	mediaTotal = soma/z;
	printf("%f\n",mediaTotal);
	maiorIdade(z, idd2);
}

void maiorIdade(int w, int idd3[]){
	
	int maior;
	for (int i=0; i!=w; ++i){
		if (idd3[i]>maior){
			maior=idd3[i];
		} 
	}
	printf("%i\n",maior);
}

int main(){
	
	int idades[0];
	int qtde;
	printf("Digite a quantidade de pessoas:\n");
	scanf("%i",&qtde);
	
	pegarIdades(qtde, idades);
	
	
	
	
	return 0;
}
