#include <stdio.h>

struct horario{
		int horas;
		int minutos;
		int segundos;
	};
	
void funcTempo(struct horario x[5]){
	printf("Digite 5 horários:\n");
	for (int o = 0; o < 5; ++o){
		scanf("%i%i%i",&x[o].horas,&x[o].minutos,&x[o].segundos);
	}
}

void imprimeEstrutura(struct horario y[5]){

	for (int i = 0; i < 5; ++i){
		printf("%i:%i:%i\n",y[i].horas,y[i].minutos,y[i].segundos);
	}
}

int main(){
	
	struct horario relogio[5];
	funcTempo(relogio);
	imprimeEstrutura(relogio);
	
	return 0;
}
