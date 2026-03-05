#include <stdio.h>

struct horario{
		int horas;
		int minutos;
		int segundos;
	};
	
void receberHorarios(struct horario lista[5]){
	int i;
	for(i = 0; i < 5; ++i){
		printf("Digite o %i horario:\n ",i + 1);
		scanf("%i%i%i",&lista[i].horas,&lista[i].minutos,&lista[i].segundos);
	}
}

void printHorarios(struct horario lista[5]){
	int i;
	for(i = 0; i < 5; ++i){
		printf("O %i horario e´ = %i:%i:%i\n",i+1,lista[i].horas,lista[i].minutos,lista[i].segundos);
	}
}

int main(){
	
	struct horario listaHorario[5];	
	
	receberHorarios(listaHorario);
	printHorarios(listaHorario);
	
	
	return 0;
}

	

