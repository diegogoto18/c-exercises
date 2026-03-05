#include <stdio.h>
#include <stdlib.h>

typedef struct lista{
	int dado;
	struct lista *prox;
} celula;

void imprimir();
void push(int item);
void pop();

celula *top = NULL;

int main()
{
	int n, opcao;
	do {
		printf("Menu\n1.Empilhar\n2.Desimpilhar\n3.Imprimir\n0.Exit");
		printf("\nEscolha uma opcao 0 - 3: ");
		scanf("%d",&opcao);
		switch (opcao)
		{
			case 1: printf("Entre com um vetor para ser empilhado:");
					scanf("%d",&n);
					push(n);
					break;
			case 2: pop();
					break;
			case 3: imprimir();
					break;
		}
	}while (opcao != 0);
}

void push(int item)
{
    celula *novo = malloc(sizeof(celula));
    novo->dado = item;
    novo->prox = NULL;

    if (top == NULL) {
        // Se a pilha está vazia, o novo item é o primeiro
        top = novo;
    } else if (novo->dado <= top->dado) {
        // Se o novo item é menor (ou igual) ao topo da pilha, insere no início
        novo->prox = top;
        top = novo;
    } else {
        // Senão, procura a posição correta na pilha e insere depois do elemento adequado
        celula *atual = top;
        while (atual->prox != NULL && atual->prox->dado < novo->dado) {
            atual = atual->prox;
        }
        novo->prox = atual->prox;
        atual->prox = novo;
    }

    printf("Valor %d empilhado\n", novo->dado);
}


void pop()
{
	if (top == NULL)
	{
		printf("A pilha esta vazia");
	} else {
		celula *temp;
		temp = top;
		top = top->prox;
		printf("%d desimpilhado\n",temp->dado);
		free(temp);
	}
}

void imprimir()
{
    if (top == NULL) {
        printf("Pilha vazia\n");
        return;
    }
    celula *temp = top;
    while (temp != NULL)
    {
        printf("%d ", temp->dado);
        temp = temp->prox;
    }
    printf("\n");
}

