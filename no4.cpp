#include <stdio.h>
#include <stdlib.h>

struct No{
    	int dado;             // Pode ser um CPF, Protocolo ou ID
    	struct No *proximo;   // A corrente apontando para o próximo
	};

void inserirDado(struct No *head){
	//usar outra variavel pra percorrer
	struct No *atual = head;
	printf("--- INSERINDO APOS O 500 ---\n");
	
	while(atual != NULL){

    if(atual->dado == 500){

        struct No *novo = (struct No*) malloc(sizeof(struct No));

        novo->dado = 100;

        novo->proximo = atual->proximo;
        atual->proximo = novo;

        break;
    }

    atual = atual->proximo;
	}
}
void exibirDado(struct No *head){

    struct No *atual = head;

    while(atual != NULL){

        printf("%d\n", atual->dado);

        atual = atual->proximo;
    }
}

int main(){
	struct No *id1 = (struct No*) malloc(sizeof(struct No));
	struct No *id2 = (struct No*) malloc(sizeof(struct No));
	struct No *id3 = (struct No*) malloc(sizeof(struct No));
	//payload
	id1->dado = 300;
	id2->dado = 200;
	id3->dado = 500;
	//inserindo correntes
	id1->proximo = id2;
	id2->proximo = id3;
	id3->proximo = NULL;
	//inicio lista
	struct No *inicio_lista = id1;
	
	//chamando função impressao
	inserirDado(inicio_lista);
	exibirDado(inicio_lista);
	
	free(id1);
	free(id2);
	free(id3);
}

