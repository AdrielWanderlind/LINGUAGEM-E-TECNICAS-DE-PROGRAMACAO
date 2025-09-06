#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	setlocale (LC_ALL,"PORTUGUESE");
	int estoque,vendida,restam;
	
	printf("--- Controle de Estoque ---\n Digite a quantidade atual do produto em estoque: \n");
	scanf("%d", &estoque);
	
	printf("Digite a quantidade vendida: \n");
	scanf("%d", &vendida);
	
	restam = (estoque-vendida);
	printf("Estoque atualizado: restam %.2f unidades do produto. ", restam);
	
	system("pause");
}
