#include <stdio.h>

int dobro(int x) {
	int y;
	y = 2 * x;
	return y;
}

int main(void) {
	int a;
	printf("Digite um numero:");
	scanf("%i",&a);
	printf("O dobro do numero %i eh: %i",a,dobro(a));
	
	return 0;
}
