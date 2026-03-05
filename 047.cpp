#include <stdio.h>

void alfabetico(char variavel){
	if ((variavel >= 'a' && variavel <= 'z') || (variavel >= 'A' && variavel <= 'Z')){
		printf("Eh um caractere do alfabeto.\n");
	} else {
		printf("Nao eh um caractere do alfabeto.\n");
	}
}

int main(){
	
	char palavra[20];
	printf("Digite uma palavra:");
	scanf("%s",&palavra);
	
	int i = 0;
	while (palavra[i] != '\0'){
		alfabetico(palavra[i]);
		++i;
	}
		
	return 0;
}
