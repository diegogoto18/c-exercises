#include <stdio.h>

int main(){
	
	int a,b;
	
	a = 10;
	b = a;
	a = 20;
	
	printf("%i %i", a,b);
	
	int x,y,*ponteiro;
	
	x = 10;
	ponteiro = &x;
	y = x;
	*ponteiro = y;
	
	printf("%i %i", x,y);
	
	
	
	
	
	return 0;
}
