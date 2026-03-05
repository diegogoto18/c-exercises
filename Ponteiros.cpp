#include <stdio.h>

int main(){
	
	int valor = 10;
	int *p;
	
	p = &valor;
	
	printf("Endereco de valor: %p\n", &valor);//Endereco de valor: 000000000062FE1C
	printf("Conteudo de valor: %d\n", valor);//Conteudo de valor: 10
	
	printf("Endereco de p: %p\n", &p);//Endereco de p: 000000000062FE10
	printf("Conteudo de p: %p\n", p);//Conteudo de p: 000000000062FE1C
	printf("Conteudo apontado por p: %d\n", *p);//Conteudo apontado por p: 10
	
}
