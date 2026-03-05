#include <stdio.h>

int tamanhoString(char string[]){
	
	int numCaracteres = 0;
	
	while (string[numCaracteres] != '\0'){
		++numCaracteres;
	}
	return numCaracteres;
}

int main(){
	
	char stringUsuario[20];
	
	printf("Digite uma palavra:\n");
	scanf("%s", stringUsuario);
	
	int num = tamanhoString(stringUsuario);
	
	printf("%i",num);
		
	return 0;
}
