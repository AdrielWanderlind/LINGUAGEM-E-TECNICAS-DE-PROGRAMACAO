#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
	setlocale (LC_ALL,"PORTUGUESE");
	char letra;
	char sexo[5] = "M" "F";
	
	printf("Digite a primeira letra do seu nome: \n");
	scanf("%s", &letra);
	
	printf("Digite seu sexo: (M/A) \n");
	scanf("%s", &sexo);
	
	printf("A inicial do seu nome é %s e seu sexo é %s. ", &letra, &sexo);
	
	system("pause");
}
