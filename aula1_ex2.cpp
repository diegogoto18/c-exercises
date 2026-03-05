#include <stdio.h>

 

void maiorEmedia(float n1, float n2) {
	float media;
	media = (n1+n2)/2;
	if (n1 > n2) {
		printf("%f eh maior que %f.",n1,n2);
	} else {
		printf("%f eh maior que %f.",n2,n1);
	}
	printf("E a media entre os dois numero eh: %f",media);
	
}

int main(void) {
	float a, b;
	printf("Digite 2 notas:");
	scanf("%f",&a);
	scanf("%f",&b);
	maiorEmedia(a,b);
	
	
	return 0;
}
