#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <string.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	char nome[50];
	int tam;
	
	printf("Digite o nome completo: ");
	fgets(nome,50,stdin);
	nome[strcspn(nome, "\n")] = '\0';
	tam=strlen(nome);
	
	printf("O tamanho da palavra %s é %d \n",nome,tam);
}
