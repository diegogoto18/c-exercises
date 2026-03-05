#include <stdio.h>

int main (void) {
	
	float calcularAreaRetangulo(float x, float y);
	float area = calcularAreaRetangulo(10.0,20.0);
	printf("A area eh: %.2f", area);
	
	return 0;
}

float calcularAreaRetangulo(float x, float y) {
	float area = x * y;
	
	return area;
}
