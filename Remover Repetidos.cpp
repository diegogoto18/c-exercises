#include <stdio.h> 

#include <stdlib.h> 

  

typedef struct lista { 

float valor; 

struct lista* anterior; 

struct lista* proximo; 

} Lista; 

  

Lista* criarLista(){ 

return NULL; 

} 

  

Lista* inserirNaLista(Lista* list, float valor){ 

Lista* novo = (Lista*) malloc(sizeof(Lista)); 

novo->valor = valor; 

  

if (!list){ 

    novo->anterior = NULL; 

    novo->proximo = NULL; 

} 

else { 

    novo->anterior = NULL; 

    novo->proximo = list; 

    list->anterior=novo; 

} 

  

return novo; 

} 

  

void imprimirLista(Lista* lista){ 

Lista* proximaLista; 

for (proximaLista=lista; proximaLista!=NULL; proximaLista = proximaLista->proximo){ 

    printf("\nO valor da lista e: %.2f", proximaLista->valor); 

} 

} 

  

Lista* buscarNo(Lista* list, float valor){ 

Lista* proximaLista; 

for(proximaLista = list; proximaLista != NULL; proximaLista = proximaLista->proximo){ 

    if (proximaLista->valor == valor){ 

        return proximaLista; 

      } 

   } 

} 

  

  

Lista* retornaTopo(Lista* list){ 

Lista* temp = list->anterior; 

if (temp->anterior != NULL){ 

    return retornaTopo(temp); 

} 

else{ 

    return temp; 

  } 

} 

  

Lista* tirarNo(Lista* list, float valor){ 

Lista* anteriorLista; 

anteriorLista = criarLista(); 

  

Lista* proximaLista; 

proximaLista = criarLista(); 

  

proximaLista = list; 

while (proximaLista != NULL && proximaLista->valor != valor){ 

    anteriorLista = proximaLista; 

    proximaLista = proximaLista->proximo; 

} 

if (proximaLista == NULL){ 

    return list; 

} 

  

if (anteriorLista == NULL){ 

    list = proximaLista->proximo; 

    proximaLista->proximo->anterior = NULL; 

} 

else{ 

    if (proximaLista->proximo == NULL){ 

        anteriorLista->proximo = NULL; 

        if (anteriorLista->anterior != NULL){ 

            anteriorLista = retornaTopo(anteriorLista); 

        } 

  

        return anteriorLista; 

    } 

    else{ 

        anteriorLista->proximo = proximaLista->proximo; 

        if (anteriorLista->anterior != NULL){ 

            anteriorLista = retornaTopo(anteriorLista); 

        } 

  

        return anteriorLista; 

      } 

  }  

} 

void tirarValor(Lista* lista) { 

    Lista* minhalista = lista; 

    while (minhalista != NULL) { 

        Lista* innerList = lista; 

        int equal = 0; 

        while (innerList != NULL) { 

            if (innerList->valor == minhalista->valor) { 

                equal++; 

            } 

            if (equal == 2) { 

                tirarNo(lista, minhalista->valor); 

                break; 

            } 

            innerList = innerList->proximo; 

        } 

        minhalista = minhalista->proximo; 

    } 

} 

int main(int argc, char *argv[]) { 

    Lista *lista; 

    lista = criarLista(); 

  

    Lista *lista2; 

    lista2 = lista; 

  

    lista = inserirNaLista(lista, 6); 

    lista = inserirNaLista(lista, 10); 

    lista = inserirNaLista(lista, 7.25); 

    lista = inserirNaLista(lista, 5); 

    lista = inserirNaLista(lista, 10); 

    lista = inserirNaLista(lista, 23); 

  

    imprimirLista(lista); 

	printf("\n");
}
