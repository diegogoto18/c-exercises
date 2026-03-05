#include <stdio.h>

int main(){
	
	int i;
	for (i = 1; i <= 20; ++i){
		if (i % 3 == 0 && i % 9 == 0){
			printf("Numero divisivel por 3 e 9\n");
			break;
		} else {
			printf("proximo numero\n");
		}
	}
	
	
	return 0;
}
