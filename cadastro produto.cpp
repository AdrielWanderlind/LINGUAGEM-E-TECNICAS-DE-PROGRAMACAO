#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <Windows.h>

int main(){
	setlocale(LC_ALL,"PORTUGUESE");
	char nome_produto[50];
	float preco,media,total_preco=0;
	int contador=0;
	char continuar;
	system("color 30");
	
	do {
		printf("\n ----- Cadastro de produto ----- \n");
		Printf("Nome do produtor: ");
		scanf(" %c",nome_produto);
	}
