#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	setlocale (LC_ALL,"PORTUGUESE");
	char nome1[20];
	char empresa1[20];
	
	printf("*** Sistema de Credenciamento Tech Conference ***\n");
	printf("Digite seu primeiro nome:\n");
	scanf("%s", nome1);
	
	printf("Digite o nome da sua empresa: \n");
	scanf("%s", empresa1);

	printf("Crachá Gerado: \n Nome: %s\n Empresa: %s \n", nome1, empresa1);
	
	system("pause");
}
